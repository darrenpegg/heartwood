// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f3(run*r,u at){enum{base=3};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=(v1&15)<<1;c=v3==(u)10ull;if(c){goto l1;}goto l2;
l1:;v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==v2;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f5(run*r,u at){enum{base=5};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=(i)v2<(i)(u)8192ull;if(c){goto l1;}goto l2;
l1:;v3=v2<<(((i)(u)6ull>>1)&63);v4=v1<<(((i)(u)14ull>>1)&63);v5=v2<<(((i)(u)30ull>>1)&63);v4=v4|v5;v4=(u)10ull|v4;l3:x=r->room+v3/2;if(x>BLOCK(2)){s[3]=v4;s[2]=v3;r->x[0]=v3;CALL(M(K(0)+11),1,1);v4=s[3];v3=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}M(x)=v4|1;v5=x;r->x[0]=v5;r->n=1;RETURN;
l2:;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8(run*r,u at){enum{base=8};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;c=!(s[0]&1);if(c){goto l3;}goto l4;
l3:;c=s[0]<(u)8796093022208ull;if(c){goto l5;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);goto l5;
l5:;v1=s[0]+(u)4ull;v1=v1+(u)2ull;v1=v1&(u)18446744073709551612ull;r->x[0]=(u)12ull;r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];v1=v1|((i)(u)10ull>>1);STORE(s[0],v1+((i)(u)6ull>>1));v2=(u)0ull;goto l6;
l6:;c=v2==s[0];if(c){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;v3=v2<<(((i)(u)6ull>>1)&63);v3=(u)22ull+v3;STORE(s[1],v1+((i)v3>>1));v2=v2+(u)2ull;v2=v2;goto l6;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f12(run*r,u at){enum{base=12};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];c=!(s[1]&1);if(c){goto l1;}goto l2;
l1:;c=s[1]<(u)8796093022208ull;if(c){goto l3;}goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);goto l3;
l3:;c=!(s[2]&1);if(c){goto l4;}goto l5;
l4:;c=s[2]<(u)8796093022208ull;if(c){goto l6;}goto l5;
l5:;r->x[0]=s[2];CALL(M(K(0)+11),1,2);goto l6;
l6:;v1=s[2]+(u)14ull;v1=v1>>(((i)(u)6ull>>1)&63)&~(u)1;v1=(u)4ull+v1;v1=v1+(u)2ull;v1=v1&(u)18446744073709551612ull;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,3);v1=r->x[0];v1=v1|((i)(u)10ull>>1);STORE(s[1],v1+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f17(run*r,u at){enum{base=17};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1+(u)2ull;r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f19(run*r,u at){enum{base=19};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1+(u)2ull;v2=v2<<(((i)(u)4ull>>1)&63);r->x[0]=(u)16ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f21(run*r,u at){enum{base=21};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f23(run*r,u at){enum{base=23};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;v2=M(K(0)+((i)(u)6ull>>1));r->x[0]=v2;r->n=1;RETURN;
l1:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f25(run*r,u at){enum{base=25};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=M(v1+((i)(u)54ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(1);JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f28(run*r,u at){enum{base=28};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=M(v1+((i)(u)70ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(1);JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f31(run*r,u at){enum{base=31};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];STORE(s[0],v1+((i)(u)70ull>>1));r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f34(run*r,u at){enum{base=34};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=M(v1+((i)(u)38ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(1);JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f37(run*r,u at){enum{base=37};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[1]==N||SYMBOL(s[1]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];STORE(s[0],v1+((i)(u)38ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(1);JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f40(run*r,u at){enum{base=40};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];s[0]=r->x[1];v2=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[1]=v2;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=s[1];r->n=1;RETURN;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(v1-1);c=v2==s[0];if(c){goto l6;}goto l7;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(v2-1);r->x[0]=v2;r->n=1;RETURN;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(v1+7);v1=v1;goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,7);stuck();}stuck();}
u f48(run*r,u at){enum{base=48};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if(r->n==3){goto l1;}if(r->n==4){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];s[3]=v1;goto l3;
l3:;if(s[3]!=N){goto l4;}goto l5;
l5:;r->x[0]=s[2];r->x[1]=s[0];r->x[2]=N;CALL(M(K(1)+11),3,2);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];goto l6;
l6:;v2=M(v1+((i)(u)38ull>>1));if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v3=M(s[4]+7);if((v3&15)!=1||v3==N){r->x[0]=v3;r->x[1]=K(5);CALL(M(K(4)+11),2,5);stuck();}STORE(v2,v3+7);(void)(v3);v3=({u z=v1+((i)(u)38ull>>1),w=swap(v2,s[4],z);CARD(z);w;});c=v3==v2;if(c){goto l7;}goto l6;
l4:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(s[3]-1);c=v1==s[2];if(c){goto l8;}goto l9;
l8:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(s[3]+7);if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(4)+11),2,8);stuck();}STORE(s[0],v1-1);(void)(v1);goto l7;
l9:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}v1=M(v1+7);s[3]=v1;goto l3;
l7:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,11);stuck();}stuck();}
u f60(run*r,u at){enum{base=60};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];r->x[1]=K(0);JUMP(M(K(1)+11),2);
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,2);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)6ull>>1));s[1]=v1;goto l7;
l6:;s[1]=s[1];goto l7;
l7:;r->x[0]=s[1];CALL(M(K(4)+11),1,3);v1=r->x[0];if(v1!=N){goto l8;}goto l9;
l8:;r->x[0]=s[0];JUMP(M(K(5)+11),1);
l9:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f65(run*r,u at){enum{base=65};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)86ull>>1));v1=v1<<(((i)(u)2ull>>1)&63);v1=M(B+((i)v1>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f67(run*r,u at){enum{base=67};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=(u)0x39;c=v1==v2;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f69(run*r,u at){enum{base=69};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=(u)0x29;c=v1==v2;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f71(run*r,u at){enum{base=71};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;if(s[0]!=N){goto l3;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);goto l3;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;STORE(s[1],s[0]+((i)(u)6ull>>1));goto l6;
l5:;v1=M(s[0]+((i)(u)86ull>>1));v1=v1<<(((i)(u)2ull>>1)&63);M(B+((i)v1>>1))=s[1];goto l6;
l6:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f76(run*r,u at){enum{base=76};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f78(run*r,u at){enum{base=78};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];s[1]=M(s[0]+((i)(u)102ull>>1));c=s[1]==(u)0ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)54ull>>1));r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=(u)2ull|v1;STORE(v1,s[0]+((i)(u)102ull>>1));v1=v1;goto l3;
l2:;v1=s[1];goto l3;
l3:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f82(run*r,u at){enum{base=82};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=T;r->n=1;RETURN;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)6ull>>1));v1=v1;goto l5;
l4:;v1=s[1];goto l5;
l5:;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=N;r->n=1;RETURN;
l7:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f87(run*r,u at){enum{base=87};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(u)0x29;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f90(run*r,u at){enum{base=90};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];M(B+((i)(u)208ull>>1))=(u)2ull;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}v1=M(s[0]+((i)(u)86ull>>1));c=v1==(u)0ull;if(c){goto l1;}goto l2;
l1:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;STORE(v1,s[0]+((i)(u)86ull>>1));{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;v1=v1+((i)(u)16ull>>1);{u y=K(0),a=v1;STORE(a,y+3);}goto l2;
l2:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}M(B+((i)(u)208ull>>1))=(u)0ull;v1=M(B+((i)(u)448ull>>1));c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(void))((u*)BLOCK(5))[26])();r->x[0]=(u)y<<1;r->n=1;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,6);stuck();}stuck();}
u f97(run*r,u at){enum{base=97};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)2ull>>1));v2=M(K(0)+((i)(u)22ull>>1));v2=M(v2+((i)(u)2ull>>1));c=v1==v2;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f99(run*r,u at){enum{base=99};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(v1+((i)(u)22ull>>1));r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f103(run*r,u at){enum{base=103};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=M(v1+((i)(u)22ull>>1));r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,3);v1=r->x[0];v1=M(v1+((i)(u)22ull>>1));r->x[0]=v1;JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,4);v1=r->x[0];r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f109(run*r,u at){enum{base=109};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
l2:;v1=M(s[0]+((i)(u)22ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f113(run*r,u at){enum{base=113};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==7;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l4;
l4:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]-1);c=v1==K(0);if(c){goto l3;}goto l6;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l6:;r->x[0]=K(3);r->x[1]=K(4);r->x[2]=s[0];r->x[3]=K(5);r->x[4]=K(6);CALL(M(K(7)+11),5,2);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f117(run*r,u at){enum{base=117};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[1]&15)==7;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(2)+11),2,2);goto l5;
l4:;STORE(s[1],s[0]+((i)(u)22ull>>1));goto l5;
l2:;r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);goto l5;
l5:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f122(run*r,u at){enum{base=122};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f124(run*r,u at){enum{base=124};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f127(run*r,u at){enum{base=127};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(2)+11),2,3);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f132(run*r,u at){enum{base=132};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)34ull;r->x[1]=(u)12ull;CALL(M(K(0)+11),2,1);v1=r->x[0];v1=v1|((i)(u)14ull>>1);v2=M(K(1)+((i)(u)22ull>>1));v2=M(v2+((i)(u)2ull>>1));STORE(v2,v1+((i)(u)2ull>>1));STORE(v1,v1+((i)(u)18ull>>1));STORE(s[0],v1+((i)(u)34ull>>1));STORE(N,v1+((i)(u)50ull>>1));STORE(K(2),v1+((i)(u)66ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f135(run*r,u at){enum{base=135};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)2ull;r->x[1]=(u)16ull;CALL(M(K(0)+11),2,1);v1=r->x[0];s[1]=v1|((i)(u)10ull>>1);v1=(u)0x29;STORE(v1,s[1]+((i)(u)6ull>>1));STORE(N,s[1]+((i)(u)38ull>>1));STORE(s[0],s[1]+((i)(u)54ull>>1));STORE(N,s[1]+((i)(u)70ull>>1));r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];STORE(v1,s[1]+((i)(u)22ull>>1));r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f139(run*r,u at){enum{base=139};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)34ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f141(run*r,u at){enum{base=141};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)18ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f143(run*r,u at){enum{base=143};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v1=M(v1+((i)(u)50ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f146(run*r,u at){enum{base=146};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=s[1]+(u)4ull;v1=v1+(u)2ull;v1=v1&(u)18446744073709551612ull;r->x[0]=(u)36ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];v1=v1|((i)(u)6ull>>1);STORE(s[0],v1+((i)(u)10ull>>1));v2=(u)0ull;goto l1;
l1:;c=v2==s[1];if(c){goto l2;}goto l3;
l2:;r->x[0]=v1;r->n=1;RETURN;
l3:;v3=v2<<(((i)(u)6ull>>1)&63);v3=(u)26ull+v3;STORE(N,v1+((i)v3>>1));v2=v2+(u)2ull;v2=v2;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f149(run*r,u at){enum{base=149};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)10ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f151(run*r,u at){enum{base=151};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=(v1&15)<<1;c=v3==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(v1+((i)(u)10ull>>1));v1=v1;goto l3;
l3:;c=v1==v2;if(c){goto l4;}goto l5;
l4:;r->x[0]=T;r->n=1;RETURN;
l5:;v1=M(v1+((i)(u)42ull>>1));if(v1!=N){goto l6;}goto l7;
l7:;r->x[0]=N;r->n=1;RETURN;
l6:;v1=v1;goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f153(run*r,u at){enum{base=153};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v2=v2<<(((i)(u)6ull>>1)&63);v2=(u)26ull+v2;v1=M(v1+((i)v2>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f155(run*r,u at){enum{base=155};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v2=v2<<(((i)(u)6ull>>1)&63);v2=(u)26ull+v2;STORE(v3,v1+((i)v2>>1));r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f157(run*r,u at){enum{base=157};u v1,v2,v3,v4,v5,v6,v7;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];v1=v1-(u)2ull;{u t0=v1,t1=N;v1=t0;v5=t1;}goto l1;
l1:;c=(i)v1<(i)v2;if(c){goto l2;}goto l3;
l2:;r->x[0]=v5;r->n=1;RETURN;
l3:;c=(i)v1<(i)(u)16ull;if(c){goto l4;}goto l5;
l4:;v6=v1<<(((i)(u)6ull>>1)&63);v6=M(v3+((i)v6>>1));v6=v6;goto l6;
l5:;v6=v1-(u)16ull;v6=v6<<(((i)(u)6ull>>1)&63);v6=M(v4+((i)v6>>1));v6=v6;goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){s[4]=v5;s[5]=v6;s[3]=v1;s[2]=v4;s[1]=v3;s[0]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v5=s[4];v6=s[5];v1=s[3];v4=s[2];v3=s[1];v2=s[0];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v6;((u*)x)[1]=v5;v7=x+1;v1=v1-(u)2ull;{u t0=v1,t1=v7;v1=t0;v5=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f160(run*r,u at){enum{base=160};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f163(run*r,u at){enum{base=163};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v3=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,2);v3=s[2];v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v3;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f167(run*r,u at){enum{base=167};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=N;v4=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[3]=v4;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,2);v4=s[3];v2=s[1];v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v4;v3=x+1;l3:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,3);v3=s[2];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v3;v4=x+1;r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,4);stuck();}stuck();}
u f172(run*r,u at){enum{base=172};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(v1+7);if(v2!=N){goto l1;}goto l2;
l2:;v2=M(v1-1);r->x[0]=v2;r->n=1;RETURN;
l1:;v2=v1;goto l3;
l3:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v3=M(v3+7);if(v3!=N){goto l4;}goto l5;
l4:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v3=M(v2+7);v2=v3;goto l3;
l5:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v3=M(v3-1);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(2)+11),2,7);stuck();}STORE(v3,v2+7);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f181(run*r,u at){enum{base=181};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1;goto l1;
l1:;if(v2!=N){goto l2;}goto l3;
l2:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);v2=v2;goto l1;
l3:;few(r,v1);RETURN;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f184(run*r,u at){enum{base=184};u v1,v2,v3,v4,v5,v6,v7,v8,v9,v10;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=9)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];v5=r->x[4];v6=r->x[5];v7=r->x[6];v8=r->x[7];v9=M(r->fp+16);l1:x=r->room+16;if(x>BLOCK(2)){s[8]=v9;s[7]=v8;s[6]=v7;s[5]=v6;s[4]=v5;s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v9=s[8];v8=s[7];v7=s[6];v6=s[5];v5=s[4];v4=s[3];v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v8;((u*)x)[1]=v9;v10=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[9]=v10;s[6]=v7;s[5]=v6;s[4]=v5;s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,2);v10=s[9];v7=s[6];v6=s[5];v5=s[4];v4=s[3];v3=s[2];v2=s[1];v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v7;((u*)x)[1]=v10;v9=x+1;l3:x=r->room+16;if(x>BLOCK(2)){s[8]=v9;s[5]=v6;s[4]=v5;s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,3);v9=s[8];v6=s[5];v5=s[4];v4=s[3];v3=s[2];v2=s[1];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v6;((u*)x)[1]=v9;v10=x+1;l4:x=r->room+16;if(x>BLOCK(2)){s[9]=v10;s[4]=v5;s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,4);v10=s[9];v5=s[4];v4=s[3];v3=s[2];v2=s[1];v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v10;v9=x+1;l5:x=r->room+16;if(x>BLOCK(2)){s[8]=v9;s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,5);v9=s[8];v4=s[3];v3=s[2];v2=s[1];v1=s[0];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=v9;v10=x+1;l6:x=r->room+16;if(x>BLOCK(2)){s[9]=v10;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,6);v10=s[9];v3=s[2];v2=s[1];v1=s[0];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v10;v9=x+1;l7:x=r->room+16;if(x>BLOCK(2)){s[8]=v9;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,7);v9=s[8];v2=s[1];v1=s[0];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v9;v10=x+1;l8:x=r->room+16;if(x>BLOCK(2)){s[9]=v10;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,8);v10=s[9];v1=s[0];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v10;v9=x+1;r->x[0]=v9;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,9);stuck();}stuck();}
u f194(run*r,u at){enum{base=194};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];goto l1;
l1:;v1=M(B+((i)(u)64ull>>1));c=v1==s[0];if(c){goto l2;}goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
l3:;CALL(M(K(0)+11),0,1);goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f197(run*r,u at){enum{base=197};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(B+((i)(u)64ull>>1));v1=v1+((i)(u)18446744073709551584ull>>1);v2=M(v1+((i)(u)16ull>>1));v3=M(v1+((i)(u)0ull>>1));v3=v3<<(((i)(u)2ull>>1)&63);M(B+((i)v3>>1))=v2;M(B+((i)(u)64ull>>1))=v1;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f199(run*r,u at){enum{base=199};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];goto l1;
l1:;s[3]=M(B+((i)(u)48ull>>1));c=s[3]==(u)0ull;if(c){goto l2;}goto l3;
l3:;c=s[3]<s[0];if(c){goto l4;}goto l2;
l4:;v1=M(s[3]+((i)(u)0ull>>1));M(B+((i)(u)48ull>>1))=v1;v1=M(s[3]+((i)(u)48ull>>1));c=s[1]<v1;if(c){goto l5;}goto l6;
l5:;v1=M(s[3]+((i)(u)48ull>>1));r->x[0]=v1;CALL(M(K(0)+11),1,1);goto l6;
l6:;v1=M(s[3]+((i)(u)32ull>>1));c=v1==(u)0ull;if(c){goto l7;}goto l1;
l7:;v1=M(s[3]+((i)(u)16ull>>1));r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}CALL(r->f,0,3);goto l1;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,4);r->x[0]=s[0];CALL(M(K(3)+11),1,5);x=s[2];r->fp=s[0];r->f=x;JUMP(r->f,0);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f206(run*r,u at){enum{base=206};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=M(B+((i)(u)400ull>>1));v3=M(B+((i)(u)464ull>>1));c=v2==v3;if(c){goto l1;}goto l2;
l2:;v2=M(B+((i)(u)464ull>>1));v2=v2+((i)(u)524288ull>>1);c=v1<v2;if(c){goto l1;}goto l3;
l1:;r->x[0]=N;r->n=1;RETURN;
l3:;v1=M(B+((i)(u)464ull>>1));M(B+((i)(u)400ull>>1))=v1;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[26])();r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f209(run*r,u at){enum{base=209};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];v1=M(B+((i)(u)48ull>>1));v1=v1;goto l1;
l1:;c=v1==(u)0ull;if(c){goto l2;}goto l3;
l3:;v2=M(v1+((i)(u)16ull>>1));c=v2==s[9];if(c){goto l4;}goto l5;
l4:;v2=M(v1+((i)(u)32ull>>1));c=v2==(u)0ull;if(c){goto l5;}goto l2;
l5:;v2=M(v1+((i)(u)0ull>>1));v1=v2;goto l1;
l2:;c=v1==(u)0ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=K(1);r->x[1]=s[9];CALL(M(K(2)+11),2,2);goto l7;
l7:;s[11]=M(B+((i)(u)48ull>>1));v1=M(s[11]+((i)(u)0ull>>1));M(B+((i)(u)48ull>>1))=v1;v1=M(s[11]+((i)(u)48ull>>1));r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=M(s[11]+((i)(u)32ull>>1));c=v1==(u)0ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[11]+((i)(u)16ull>>1));r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}CALL(r->f,0,5);goto l7;
l9:;v1=M(s[11]+((i)(u)16ull>>1));c=v1==s[9];if(c){goto l10;}goto l7;
l10:;v1=M(s[11]+((i)(u)64ull>>1));r->x[0]=v1;CALL(M(K(6)+11),1,6);v1=M(s[11]+((i)(u)64ull>>1));v2=M(s[11]+((i)(u)32ull>>1));{u z=v2;x=v1;few(r,s[10]);r->fp=x;return z;}goto l7;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f217(run*r,u at){enum{base=217};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[18])((i)s[1]>>1);r->x[0]=(u)y<<1;r->n=1;}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(i))((u*)BLOCK(5))[18])((i)s[2]>>1);r->x[0]=(u)y<<1;r->n=1;}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(i))((u*)BLOCK(5))[2])((i)(u)146ull>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,6);stuck();}stuck();}
u f224(run*r,u at){enum{base=224};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;v1=(u)17592186044416ull&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;s[0]=(u)9887014715392ull+v1;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[19])();r->x[0]=(u)y<<1;r->n=1;}s[1]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(2);y=((i(*)(void))((u*)BLOCK(5))[20])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u y=K(0),a=v1;STORE(a,y+3);}v1=s[0];goto l1;
l1:;v2=v1-(u)9887014715392ull;v2=v2<<(((i)(u)22ull>>1)&63);c=v2<s[1];if(c){goto l2;}goto l3;
l2:;M(v1+((i)(u)0ull>>1))=(u)((i)(u)8ull>>1);v2=v1+((i)(u)64ull>>1);v1=v2;goto l1;
l3:;{u y=K(1),a=v1;STORE(a,y+3);}v1=v1;goto l4;
l4:;v2=v1-(u)9887014715392ull;v2=v2<<(((i)(u)22ull>>1)&63);v3=M(B+((i)(u)32ull>>1));c=v2<v3;if(c){goto l5;}goto l6;
l5:;M(v1+((i)(u)0ull>>1))=(u)((i)(u)2ull>>1);v2=v1+((i)(u)64ull>>1);v1=v2;goto l4;
l6:;{u y=K(2),a=v1;STORE(a,y+3);}{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;{u y=K(5),a=v1;STORE(a,y+3);}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(i,i,i))((u*)BLOCK(5))[17])((i)(u)4ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];v1=v1>>(((i)(u)2ull>>1)&63)&~(u)1;v1=v1-(u)2ull;c=(i)(u)14ull<(i)v1;if(c){goto l7;}goto l8;
l7:;v1=(u)14ull;goto l9;
l8:;c=(i)v1<(i)(u)0ull;if(c){goto l10;}goto l11;
l10:;v1=(u)0ull;goto l12;
l11:;v1=v1;goto l12;
l12:;v1=v1;goto l9;
l9:;{u y=K(6),a=v1;STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f230(run*r,u at){enum{base=230};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;v1=(u)17592186044416ull&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;v1=(u)9887014715392ull+v1;{u t0=(u)17592186044416ull,t1=v1;s[0]=t0;s[1]=t1;}goto l1;
l1:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=s[0]<v1;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+((i)(u)0ull>>1));r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=s[0]+((i)v1>>1);v2=s[1];goto l4;
l4:;v3=v2-(u)9887014715392ull;v3=v3<<(((i)(u)22ull>>1)&63);c=v3<v1;if(c){goto l5;}goto l6;
l5:;M(v2+((i)(u)48ull>>1))=s[0];v3=v2-(u)9887014715392ull;v3=v3<<(((i)(u)22ull>>1)&63);v3=v3+((i)(u)131072ull>>1);{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v4=x;c=v4<v3;if(c){goto l7;}goto l8;
l7:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v4=x;v3=v4;goto l9;
l8:;v3=v3;goto l9;
l9:;M(v2+((i)(u)32ull>>1))=v3;v3=v2+((i)(u)64ull>>1);v2=v3;goto l4;
l6:;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f236(run*r,u at){enum{base=236};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=(v1&15)<<1;c=v2==(u)22ull;if(c){goto l1;}goto l2;
l1:;v1=v1&~(u)1;v1=v1>>(((i)(u)32ull>>1)&63)&~(u)1;v1=v1<<(((i)(u)8ull>>1)&63);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=(u)32ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f238(run*r,u at){enum{base=238};u v1,v2,v3,v4,v5,v6;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v2=x;{u t0=(u)0ull,t1=v1,t2=v2;v1=t0;v2=t1;s[2]=t2;}goto l1;
l1:;c=v1==s[0];if(c){goto l2;}goto l3;
l3:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v3=x;c=v2<v3;if(c){goto l4;}goto l5;
l4:;v3=M(v2+((i)(u)0ull>>1))<<1;v3=v3;goto l6;
l5:;v3=(u)0ull;goto l6;
l6:;c=v3==(u)0ull;if(c){goto l7;}goto l8;
l8:;c=v3==(u)10ull;if(c){goto l7;}goto l9;
l7:;v1=v1+(u)2ull;{u t0=v1,t1=s[2];v1=t0;v3=t1;}goto l10;
l9:;v1=v2+((i)(u)64ull>>1);{u t0=(u)0ull,t1=v1;v1=t0;v3=t1;}goto l10;
l10:;v4=v2+((i)(u)64ull>>1);{u t0=v1,t1=v4,t2=v3;v1=t0;v2=t1;s[2]=t2;}goto l1;
l2:;c=s[0]==(u)2ull;if(c){goto l11;}goto l12;
l11:;{u y=K(0),a=v2;STORE(a,y+3);}goto l12;
l12:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v3=x;c=v3<v2;if(c){goto l13;}goto l14;
l13:;{u y=K(2),a=v2;STORE(a,y+3);}goto l14;
l14:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v2=x;v2=v2-(u)9887014715392ull;v2=v2<<(((i)(u)22ull>>1)&63);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(6);y=((i(*)(i))((u*)BLOCK(5))[21])((i)v2>>1);r->x[0]=(u)y<<1;r->n=1;}v2=r->x[0];c=v2==(u)0ull;if(c){goto l15;}goto l16;
l15:;r->x[0]=K(3);r->x[1]=(u)0ull;r->x[2]=(u)0ull;CALL(M(K(4)+11),3,7);goto l16;
l16:;v2=s[2]-(u)9887014715392ull;s[3]=v2<<(((i)(u)22ull>>1)&63);{u t0=(u)0ull,t1=(u)0ull,t2=s[2];v2=t0;v3=t1;v1=t2;}goto l17;
l18:;v4=M(v1+((i)(u)0ull>>1))<<1;c=v4==(u)10ull;if(c){goto l19;}goto l20;
l19:;v4=v3+(u)2ull;v4=v4;goto l21;
l20:;v4=v3;goto l21;
l21:;c=v2==(u)0ull;if(c){goto l22;}goto l23;
l22:;v5=s[1];goto l24;
l23:;c=(i)s[1]<(i)(u)32ull;if(c){goto l25;}goto l26;
l25:;v5=s[1];goto l27;
l26:;v5=(u)14ull;goto l27;
l27:;v5=v5;goto l24;
l24:;M(v1+((i)(u)0ull>>1))=(u)((i)v5>>1);M(v1+((i)(u)48ull>>1))=(u)0ull;v5=v1+((i)(u)64ull>>1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v4;s[7]=v5;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,8);v4=s[6];v5=s[7];x=r->x[0];}}v6=x;{u t0=v6,t1=v4,t2=v5;v2=t0;v3=t1;v1=t2;}goto l17;
l17:;{u a=v2,b=s[0];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v2;s[4]=v3;s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);v2=s[2];v3=s[4];v1=s[5];x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l28;
l28:;c=v3==(u)0ull;if(c){goto l29;}goto l30;
l30:;c=s[1]==(u)4ull;if(c){goto l29;}goto l31;
l31:;c=s[1]==(u)6ull;if(c){goto l29;}goto l32;
l32:;v1=(u)((i)s[0]>>1)*(u)131072ull;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(10);y=((i(*)(i,i,i))((u*)BLOCK(5))[22])((i)s[3]>>1,(i)v1>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}goto l29;
l29:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,11);stuck();}stuck();}
u f250(run*r,u at){enum{base=250};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l3;}goto l4;
l4:;{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;c=(i)(u)0ull<(i)v1;if(c){goto l1;}goto l3;
l1:;M(B+((i)(u)208ull>>1))=(u)2ull;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}r->x[0]=s[0];CALL(M(K(4)+11),1,5);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(6);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}M(B+((i)(u)208ull>>1))=(u)0ull;v1=M(B+((i)(u)448ull>>1));c=v1==(u)0ull;if(c){goto l5;}goto l6;
l6:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(void))((u*)BLOCK(5))[26])();r->x[0]=(u)y<<1;r->n=1;}goto l5;
l3:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v1=x;c=v1==K(5);v1=(c?T:N);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,9);goto l5;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f261(run*r,u at){enum{base=261};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v2=x;s[0]=v1+v2;v1=s[0]+(u)131070ull;v1=v1>>(((i)(u)32ull>>1)&63)&~(u)1;r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(3)+11),2,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);goto l3;
l2:;{u y=K(5);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,6);stuck();}}v2=x;v1=v1-v2;{u y=K(5),a=v1;STORE(a,y+3);}{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}v1=x;v1=v1>>(((i)(u)32ull>>1)&63)&~(u)1;r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(3)+11),2,8);v1=r->x[0];{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,9);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,10);goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,11);stuck();}stuck();}
u f273(run*r,u at){enum{base=273};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v2=v1+((i)v2>>1);M(B+((i)(u)32ull>>1))=v2;r->room=v1;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f275(run*r,u at){enum{base=275};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=s[1]<<(((i)(u)6ull>>1)&63);v1=s[2]+(u)131070ull;s[3]=v1>>(((i)(u)32ull>>1)&63)&~(u)1;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l3;}goto l4;
l4:;{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;c=(i)v1<(i)(u)0ull;if(c){goto l3;}goto l1;
l3:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;c=v1==K(4);v1=(c?T:N);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,5);goto l1;
l1:;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,6);stuck();}}v1=x;v1=v1-(u)9887014715392ull;v1=v1<<(((i)(u)22ull>>1)&63);v2=s[2]+(u)131072ull;v1=v1+((i)v2>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(i))((u*)BLOCK(5))[21])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];c=v1==(u)0ull;if(c){goto l5;}goto l6;
l5:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v1=x;if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=T;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,9);goto l7;
l7:;r->x[0]=s[2];CALL(M(K(7)+11),1,10);goto l6;
l6:;M(B+((i)(u)208ull>>1))=(u)2ull;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(11);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,12);stuck();}}v1=x;v1=v1-s[2];{u y=K(3),a=v1;STORE(a,y+3);}r->x[0]=s[3];r->x[1]=(u)34ull;CALL(M(K(8)+11),2,13);v1=r->x[0];v2=v1&~(u)1;v2=v2>>(((i)(u)22ull>>1)&63)&~(u)1;v2=v2&(u)18446744073709551584ull;v2=(u)9887014715392ull+v2;v3=v1+((i)s[2]>>1);M(v2+((i)(u)32ull>>1))=v3;v2=s[0]<<(((i)(u)14ull>>1)&63);v3=s[1]<<(((i)(u)30ull>>1)&63);v2=v2|v3;v2=v2|((i)(u)22ull>>1);M(v1+((i)(u)0ull>>1))=v2;s[1]=v1|((i)(u)10ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(14);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}M(B+((i)(u)208ull>>1))=(u)0ull;v1=M(B+((i)(u)448ull>>1));c=v1==(u)0ull;if(c){goto l9;}goto l10;
l10:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(15);y=((i(*)(void))((u*)BLOCK(5))[26])();r->x[0]=(u)y<<1;r->n=1;}goto l9;
l9:;v1=s[1]&~(u)15;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,16);stuck();}stuck();}
u f292(run*r,u at){enum{base=292};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}if(s[0]!=N){goto l1;}goto l2;
l1:;v1=(u)4ull;goto l3;
l2:;v1=(u)6ull;goto l3;
l3:;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(0)+11),2,2);s[2]=r->x[0];v1=s[2]&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;s[3]=(u)9887014715392ull+v1;s[4]=s[2]>>(((i)(u)16ull>>1)&63)&~(u)1;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;c=v1<s[1];if(c){goto l4;}goto l5;
l4:;v1=s[1];goto l6;
l5:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}v1=x;v1=v1;goto l6;
l6:;s[1]=s[2]+((i)v1>>1);if(s[0]!=N){goto l7;}goto l8;
l8:;{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,5);stuck();}}v1=x;v1=v1+(u)2ull;{u y=K(3),a=v1;STORE(a,y+3);}goto l7;
l7:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(6);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}M(s[3]+((i)(u)32ull>>1))=s[2];M(s[3]+((i)(u)16ull>>1))=(u)0ull;v1=(u)0ull;goto l9;
l10:;v2=v1<<(((i)(u)4ull>>1)&63);v2=(u)10960756539392ull+v2;M(v2+((i)s[4]>>1))=(u)0ull;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}v2=x;v1=v2;goto l9;
l9:;{u a=v1,b=(u)32ull;if(!(1&&(x=(i)a<(i)b?T:N,1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,8);v1=s[5];x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;if(s[0]!=N){goto l12;}goto l13;
l12:;v1=M(B+((i)(u)544ull>>1));c=v1==(u)0ull;if(c){goto l14;}goto l15;
l14:;M(B+((i)(u)560ull>>1))=s[2];M(B+((i)(u)640ull>>1))=s[3];goto l16;
l15:;v2=M(B+((i)(u)512ull>>1));M(v1+((i)(u)32ull>>1))=v2;v2=M(B+((i)(u)640ull>>1));c=v1==v2;if(c){goto l16;}goto l17;
l17:;r->x[0]=v1;CALL(M(K(6)+11),1,9);goto l16;
l16:;M(B+((i)(u)512ull>>1))=s[2];M(B+((i)(u)528ull>>1))=s[1];M(B+((i)(u)544ull>>1))=s[3];goto l18;
l13:;v1=M(B+((i)(u)608ull>>1));c=v1==(u)0ull;if(c){goto l19;}goto l20;
l19:;M(B+((i)(u)624ull>>1))=s[2];M(B+((i)(u)656ull>>1))=s[3];goto l21;
l20:;v2=M(B+((i)(u)576ull>>1));M(v1+((i)(u)32ull>>1))=v2;v2=M(B+((i)(u)656ull>>1));c=v1==v2;if(c){goto l21;}goto l22;
l22:;r->x[0]=v1;CALL(M(K(6)+11),1,10);goto l21;
l21:;M(B+((i)(u)576ull>>1))=s[2];M(B+((i)(u)592ull>>1))=s[1];M(B+((i)(u)608ull>>1))=s[3];goto l18;
l18:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,11);stuck();}stuck();}
u f304(run*r,u at){enum{base=304};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;M(s[0]+((i)(u)16ull>>1))=v1;{u y=K(0),a=s[0];STORE(a,y+3);}{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;v1=v1+(u)2ull;{u y=K(2),a=v1;STORE(a,y+3);}{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;s[0]=N;goto l3;
l2:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,6);stuck();}}v2=x;c=(i)v1<(i)v2;if(c){goto l4;}goto l5;
l4:;v1=N;goto l6;
l5:;{u y=K(3),a=T;STORE(a,y+3);}v1=T;goto l6;
l6:;s[0]=v1;goto l3;
l3:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}if(s[0]!=N){goto l7;}goto l8;
l7:;{u y=K(5);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v1=x;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(9);y=((i(*)(i))((u*)BLOCK(5))[34])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}goto l8;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,10);stuck();}stuck();}
u f315(run*r,u at){enum{base=315};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];c=(i)s[2]<(i)(u)32ull;if(c){goto l1;}goto l2;
l1:;s[3]=s[0]&~(u)15;s[4]=M(s[3]+((i)(u)0ull>>1));v1=(s[4]&15)<<1;c=v1==(u)30ull;if(c){goto l3;}goto l4;
l3:;v1=s[4]&~(u)15;v2=(s[0]&15)<<1;v1=v1|((i)v2>>1);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[4];CALL(M(K(0)+11),1,1);s[5]=r->x[0];c=s[2]==(u)18ull;s[2]=(c?T:N);if(s[2]!=N){goto l5;}goto l6;
l5:;s[6]=M(B+((i)(u)512ull>>1));v1=M(B+((i)(u)528ull>>1));v2=s[6]+((i)s[5]>>1);c=v1<v2;if(c){goto l7;}goto l8;
l7:;r->x[0]=T;r->x[1]=s[5];CALL(M(K(1)+11),2,2);v1=M(B+((i)(u)512ull>>1));v1=v1;goto l9;
l8:;v1=s[6];goto l9;
l9:;v1=v1;goto l10;
l6:;s[6]=M(B+((i)(u)576ull>>1));v1=M(B+((i)(u)592ull>>1));v2=s[6]+((i)s[5]>>1);c=v1<v2;if(c){goto l11;}goto l12;
l11:;r->x[0]=N;r->x[1]=s[5];CALL(M(K(1)+11),2,3);v1=M(B+((i)(u)576ull>>1));v1=v1;goto l13;
l12:;v1=s[6];goto l13;
l13:;v1=v1;goto l10;
l10:;M(v1+((i)(u)0ull>>1))=s[4];v2=M(s[3]+((i)(u)16ull>>1));M(v1+((i)(u)16ull>>1))=v2;v2=(u)32ull;goto l14;
l14:;c=(i)v2<(i)s[5];if(c){goto l15;}goto l16;
l15:;v3=M(s[3]+((i)v2>>1));M(v1+((i)v2>>1))=v3;v3=v2+(u)16ull;v3=M(s[3]+((i)v3>>1));v4=v2+(u)16ull;M(v1+((i)v4>>1))=v3;v2=v2+(u)32ull;goto l17;
l17:;v2=v2;goto l14;
l16:;v2=v1|((i)(u)30ull>>1);v2=swap(s[4],v2,s[3]+((i)(u)0ull>>1));c=v2==s[4];if(c){goto l18;}goto l19;
l18:;if(s[2]!=N){goto l20;}goto l21;
l20:;v3=v1+((i)s[5]>>1);M(B+((i)(u)512ull>>1))=v3;goto l22;
l21:;v3=v1+((i)s[5]>>1);M(B+((i)(u)576ull>>1))=v3;goto l22;
l22:;v3=M(B+((i)(u)688ull>>1));v3=v3+s[5];M(B+((i)(u)688ull>>1))=v3;v3=(s[0]&15)<<1;v1=v1|((i)v3>>1);r->x[0]=v1;r->n=1;RETURN;
l19:;v2=v2&~(u)15;v1=(s[0]&15)<<1;v2=v2|((i)v1>>1);r->x[0]=v2;r->n=1;RETURN;
l2:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}v2=M(s[1]+((i)(u)0ull>>1))<<1;v1=v2&(u)16ull;c=v1==(u)0ull;if(c){goto l23;}goto l24;
l24:;c=v2==(u)50ull;if(c){goto l25;}goto l26;
l25:;v2=(u)36ull;goto l27;
l26:;c=v2==(u)52ull;if(c){goto l28;}goto l29;
l28:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,5);stuck();}}s[5]=x;r->x[0]=s[1];CALL(M(K(4)+11),1,6);v2=r->x[0];v2=s[5]+v2;{u y=K(2),a=v2;STORE(a,y+3);}goto l29;
l29:;v2=(u)38ull;goto l27;
l27:;M(s[1]+((i)(u)0ull>>1))=(u)((i)v2>>1);v2=M(B+((i)(u)672ull>>1));M(s[1]+((i)(u)16ull>>1))=v2;M(B+((i)(u)672ull>>1))=s[1];goto l23;
l23:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f324(run*r,u at){enum{base=324};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=M(v1+((i)(u)32ull>>1));v1=v1-(u)9887014715392ull;v1=v1<<(((i)(u)22ull>>1)&63);v2=v2-v1;v2=v2+(u)65534ull;v2=v2>>(((i)(u)30ull>>1)&63)&~(u)1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f326(run*r,u at){enum{base=326};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=v1;goto l1;
l1:;c=s[2]<s[0];if(c){goto l2;}goto l3;
l2:;v1=M(s[2]+((i)(u)0ull>>1));c=!(v1&1);if(c){goto l4;}goto l5;
l4:;v2=N;goto l6;
l5:;v2=(v1&15)<<1;c=(i)v2<(i)(u)16ull;v2=(c?T:N);v2=v2;goto l6;
l6:;if(v2!=N){goto l7;}goto l8;
l7:;v2=v1&~(u)1;v2=v2>>(((i)(u)22ull>>1)&63)&~(u)1;v2=v2&(u)18446744073709551584ull;v2=(u)9887014715392ull+v2;v3=M(v2+((i)(u)0ull>>1))<<1;v4=v3&(u)16ull;c=v4==(u)0ull;if(c){goto l9;}goto l10;
l9:;v2=v3;goto l11;
l10:;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(0)+11),3,1);v2=r->x[0];M(s[2]+((i)(u)0ull>>1))=v2;v2=v2&~(u)1;v2=v2>>(((i)(u)22ull>>1)&63)&~(u)1;v2=v2&(u)18446744073709551584ull;v2=(u)9887014715392ull+v2;v2=M(v2+((i)(u)0ull>>1))<<1;v2=v2;goto l11;
l11:;if(s[1]!=N){goto l12;}goto l8;
l12:;v2=v2&(u)30ull;c=v2==(u)4ull;if(c){goto l13;}goto l8;
l13:;v2=s[2]>>(((i)(u)16ull>>1)&63)&~(u)1;*(volatile uint8_t*)((u)10960756539392ull+((i)v2>>1))=((i)(u)42ull>>1);goto l8;
l8:;v2=s[2]+((i)(u)16ull>>1);s[2]=v2;goto l1;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f329(run*r,u at){enum{base=329};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;M(s[0]+((i)(u)32ull>>1))=v1;{u y=K(0),a=s[0];STORE(a,y+3);}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f334(run*r,u at){enum{base=334};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u y=K(0),a=(u)0ull;STORE(a,y+3);}{u t0=v1,t1=(u)0ull;v1=t0;s[0]=t1;}goto l1;
l1:;c=v1==(u)0ull;if(c){goto l2;}goto l3;
l3:;s[1]=M(v1+((i)(u)32ull>>1));v2=M(v1+((i)(u)16ull>>1));M(v1+((i)(u)32ull>>1))=(u)0ull;c=!(v2&1);if(c){goto l4;}goto l5;
l4:;v3=N;goto l6;
l5:;v3=(v2&15)<<1;c=(i)v3<(i)(u)16ull;v3=(c?T:N);v3=v3;goto l6;
l6:;if(v3!=N){goto l7;}goto l8;
l7:;v3=v2&~(u)1;v3=v3>>(((i)(u)22ull>>1)&63)&~(u)1;v3=v3&(u)18446744073709551584ull;v3=(u)9887014715392ull+v3;v3=M(v3+((i)(u)0ull>>1))<<1;v4=v3&(u)16ull;c=v4==(u)0ull;if(c){goto l9;}goto l10;
l9:;s[2]=s[0];goto l11;
l10:;v4=v2&~(u)15;v4=M(v4+((i)(u)0ull>>1));c=(i)v3<(i)(u)32ull;if(c){goto l12;}goto l13;
l12:;v3=(v4&15)<<1;c=v3==(u)30ull;if(c){goto l14;}goto l13;
l14:;v4=v4&~(u)15;v2=(v2&15)<<1;v4=v4|((i)v2>>1);M(v1+((i)(u)16ull>>1))=v4;v4=s[0];goto l15;
l13:;v4=M(v1+((i)(u)48ull>>1));c=v4==(u)0ull;if(c){goto l16;}goto l17;
l16:;M(v1+((i)(u)16ull>>1))=N;v4=s[0];goto l18;
l17:;M(v1+((i)(u)32ull>>1))=s[0];v4=v1;goto l18;
l18:;v4=v4;goto l15;
l15:;s[2]=v4;goto l11;
l11:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=s[2];goto l19;
l8:;v1=s[0];goto l19;
l19:;{u t0=s[1],t1=v1;v1=t0;s[0]=t1;}goto l1;
l2:;{u y=K(0),a=s[0];STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f338(run*r,u at){enum{base=338};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=M(v1+((i)(u)16ull>>1));c=!(v2&1);if(c){goto l1;}goto l2;
l1:;v3=N;goto l3;
l2:;v3=(v2&15)<<1;c=(i)v3<(i)(u)16ull;v3=(c?T:N);v3=v3;goto l3;
l3:;if(v3!=N){goto l4;}goto l5;
l4:;v3=v1&~(u)1;v3=v3>>(((i)(u)22ull>>1)&63)&~(u)1;v3=v3&(u)18446744073709551584ull;v3=(u)9887014715392ull+v3;v3=M(v3+((i)(u)0ull>>1))<<1;v3=v3&(u)30ull;c=v3==(u)6ull;if(c){goto l6;}goto l5;
l6:;v2=v2&~(u)1;v2=v2>>(((i)(u)22ull>>1)&63)&~(u)1;v2=v2&(u)18446744073709551584ull;v2=(u)9887014715392ull+v2;v2=M(v2+((i)(u)0ull>>1))<<1;v2=v2&(u)30ull;c=v2==(u)4ull;if(c){goto l7;}goto l5;
l7:;v1=v1>>(((i)(u)16ull>>1)&63)&~(u)1;*(volatile uint8_t*)((u)10960756539392ull+((i)v1>>1))=((i)(u)42ull>>1);goto l5;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f340(run*r,u at){enum{base=340};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;goto l1;
l1:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l2;}goto l3;
l3:;CALL(M(K(2)+11),0,2);{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;{u y=K(0),a=(u)0ull;STORE(a,y+3);}{u y=K(3),a=T;STORE(a,y+3);}s[0]=v1;goto l4;
l4:;c=s[0]==(u)0ull;if(c){goto l5;}goto l6;
l6:;s[1]=M(s[0]+((i)(u)32ull>>1));v1=M(s[0]+((i)(u)16ull>>1));v2=v1&~(u)1;v2=v2>>(((i)(u)22ull>>1)&63)&~(u)1;v2=v2&(u)18446744073709551584ull;v2=(u)9887014715392ull+v2;v3=M(v2+((i)(u)0ull>>1))<<1;M(s[0]+((i)(u)32ull>>1))=(u)0ull;v4=M(s[0]+((i)(u)48ull>>1));c=v4==(u)2ull;if(c){goto l7;}goto l8;
l7:;M(s[0]+((i)(u)48ull>>1))=(u)4ull;{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v4=x;v4=v4+(u)2ull;{u y=K(4),a=v4;STORE(a,y+3);}goto l8;
l8:;v4=v3&(u)16ull;c=v4==(u)0ull;if(c){goto l9;}goto l10;
l10:;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(5)+11),3,5);v2=r->x[0];M(s[0]+((i)(u)16ull>>1))=v2;goto l9;
l9:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);s[0]=s[1];goto l4;
l5:;CALL(M(K(7)+11),0,7);goto l11;
l11:;CALL(M(K(8)+11),0,8);v2=r->x[0];c=v2==(u)0ull;if(c){goto l1;}goto l12;
l12:;v1=v2-(u)9887014715392ull;v1=v1<<(((i)(u)22ull>>1)&63);v3=M(v2+((i)(u)32ull>>1));v2=M(v2+((i)(u)0ull>>1))<<1;c=v2==(u)6ull;v2=(c?T:N);r->x[0]=v1;r->x[1]=v3;r->x[2]=v2;CALL(M(K(9)+11),3,9);CALL(M(K(7)+11),0,10);goto l11;
l2:;CALL(M(K(10)+11),0,11);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f353(run*r,u at){enum{base=353};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(B+((i)(u)544ull>>1));c=v1==(u)0ull;if(c){goto l1;}goto l2;
l2:;v1=M(B+((i)(u)512ull>>1));v2=M(B+((i)(u)544ull>>1));M(v2+((i)(u)32ull>>1))=v1;goto l1;
l1:;v1=M(B+((i)(u)608ull>>1));c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;v1=M(B+((i)(u)576ull>>1));v2=M(B+((i)(u)608ull>>1));M(v2+((i)(u)32ull>>1))=v1;goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f355(run*r,u at){enum{base=355};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=v1;goto l1;
l1:;c=s[2]<s[0];if(c){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[2]+((i)(u)0ull>>1));v2=(v1&15)<<1;c=v2==(u)22ull;if(c){goto l4;}goto l5;
l4:;v1=v1&~(u)1;v1=v1>>(((i)(u)32ull>>1)&63)&~(u)1;v1=v1<<(((i)(u)8ull>>1)&63);s[3]=s[2]+((i)v1>>1);v1=(u)*(volatile uint8_t*)(s[2]+((i)(u)2ull>>1))<<1;c=v1==(u)4ull;v2=(c?T:N);if(v2!=N){goto l6;}goto l7;
l6:;v1=v2;goto l8;
l7:;c=v1==(u)8ull;v2=(c?T:N);if(v2!=N){goto l9;}goto l10;
l9:;v1=v2;goto l11;
l10:;c=(i)(u)12ull<(i)v1;if(c){goto l12;}goto l13;
l12:;c=(i)v1<(i)(u)32ull;v1=(c?T:N);v1=v1;goto l14;
l13:;v1=N;goto l14;
l14:;v1=v1;goto l11;
l11:;v1=v1;goto l8;
l8:;if(v1!=N){goto l15;}goto l16;
l16:;v1=(u)*(volatile uint8_t*)(s[2]+((i)(u)2ull>>1))<<1;c=v1==(u)38ull;if(c){goto l17;}goto l18;
l17:;r->x[0]=s[2];CALL(M(K(0)+11),1,1);goto l15;
l18:;v1=(u)*(volatile uint8_t*)(s[2]+((i)(u)2ull>>1))<<1;c=v1==(u)34ull;if(c){goto l19;}goto l20;
l19:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l20;}goto l21;
l21:;v1=M(s[2]+((i)(u)16ull>>1));{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v2=x;v1=v1-v2;v1=(u)((i)v1>>(((i)(u)30ull>>1)&63))&~(u)1;c=v1<(u)32768ull;if(c){goto l22;}goto l20;
l22:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}v2=x;*(volatile uint8_t*)(v2+((i)v1>>1))=((i)(u)2ull>>1);goto l20;
l20:;v1=s[2]+((i)(u)16ull>>1);r->x[0]=v1;r->x[1]=s[3];r->x[2]=s[1];CALL(M(K(4)+11),3,5);goto l15;
l15:;v1=s[3];goto l23;
l5:;s[3]=s[2]+((i)(u)32ull>>1);r->x[0]=s[2];r->x[1]=s[3];r->x[2]=s[1];CALL(M(K(4)+11),3,6);v1=s[3];goto l23;
l23:;s[2]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f363(run*r,u at){enum{base=363};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;goto l1;
l1:;s[0]=T;goto l2;
l2:;v1=M(B+((i)(u)544ull>>1));c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;v1=M(B+((i)(u)640ull>>1));v2=M(B+((i)(u)560ull>>1));v3=M(B+((i)(u)544ull>>1));c=v1==v3;v3=(c?T:N);if(v3!=N){goto l5;}goto l6;
l5:;v4=M(B+((i)(u)512ull>>1));v1=v4;goto l7;
l6:;v1=M(v1+((i)(u)32ull>>1));v1=v1;goto l7;
l7:;c=v2==v1;if(c){goto l8;}goto l9;
l8:;if(v3!=N){goto l3;}goto l10;
l10:;v3=M(B+((i)(u)544ull>>1));M(B+((i)(u)640ull>>1))=v3;v3=M(B+((i)(u)544ull>>1));v3=v3-(u)9887014715392ull;v3=v3<<(((i)(u)22ull>>1)&63);M(B+((i)(u)560ull>>1))=v3;goto l11;
l11:;v1=s[0];goto l12;
l9:;M(B+((i)(u)560ull>>1))=v1;r->x[0]=v2;r->x[1]=v1;r->x[2]=N;CALL(M(K(0)+11),3,1);v1=N;goto l12;
l12:;s[0]=v1;goto l2;
l3:;s[0]=s[0];goto l13;
l13:;v1=M(B+((i)(u)608ull>>1));c=v1==(u)0ull;if(c){goto l14;}goto l15;
l15:;v1=M(B+((i)(u)656ull>>1));v2=M(B+((i)(u)624ull>>1));v3=M(B+((i)(u)608ull>>1));c=v1==v3;v3=(c?T:N);if(v3!=N){goto l16;}goto l17;
l16:;v4=M(B+((i)(u)576ull>>1));v1=v4;goto l18;
l17:;v1=M(v1+((i)(u)32ull>>1));v1=v1;goto l18;
l18:;c=v2==v1;if(c){goto l19;}goto l20;
l19:;if(v3!=N){goto l14;}goto l21;
l21:;v3=M(B+((i)(u)608ull>>1));M(B+((i)(u)656ull>>1))=v3;v3=M(B+((i)(u)608ull>>1));v3=v3-(u)9887014715392ull;v3=v3<<(((i)(u)22ull>>1)&63);M(B+((i)(u)624ull>>1))=v3;goto l22;
l22:;v1=s[0];goto l23;
l20:;M(B+((i)(u)624ull>>1))=v1;r->x[0]=v2;r->x[1]=v1;r->x[2]=T;CALL(M(K(0)+11),3,2);v1=N;goto l23;
l23:;s[0]=v1;goto l13;
l14:;s[0]=s[0];goto l24;
l24:;v1=M(B+((i)(u)672ull>>1));c=v1==(u)0ull;if(c){goto l25;}goto l26;
l26:;v1=M(B+((i)(u)672ull>>1));v2=v1-(u)9887014715392ull;v2=v2<<(((i)(u)22ull>>1)&63);v3=M(v1+((i)(u)16ull>>1));M(B+((i)(u)672ull>>1))=v3;v3=M(v1+((i)(u)32ull>>1));v1=M(v1+((i)(u)0ull>>1))<<1;c=v1==(u)38ull;v1=(c?T:N);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(0)+11),3,3);s[0]=N;goto l24;
l25:;if(s[0]!=N){goto l27;}goto l1;
l27:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,4);stuck();}stuck();}
u f368(run*r,u at){enum{base=368};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)18446744073709551614ull>>1));v2=(v1&15)<<1;c=v2==(u)30ull;if(c){goto l1;}goto l2;
l1:;v2=v1&~(u)15;v2=M(v2+((i)(u)0ull>>1));r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f370(run*r,u at){enum{base=370};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1&~(u)15;v2=M(v2+((i)(u)0ull>>1));v3=(v2&15)<<1;c=v3==(u)30ull;if(c){goto l1;}goto l2;
l1:;v2=v2&~(u)15;v3=(v1&15)<<1;v2=v2|((i)v3>>1);v1=v2;goto l3;
l2:;v1=v1;goto l3;
l3:;v1=M(v1+((i)(u)50ull>>1));v2=v1&~(u)15;v2=M(v2+((i)(u)0ull>>1));v3=(v2&15)<<1;c=v3==(u)30ull;if(c){goto l4;}goto l5;
l4:;v2=v2&~(u)15;v3=(v1&15)<<1;v2=v2|((i)v3>>1);v1=v2;goto l6;
l5:;v1=v1;goto l6;
l6:;v1=M(v1+((i)(u)14ull>>1));v2=v1&~(u)15;v2=M(v2+((i)(u)0ull>>1));v3=(v2&15)<<1;c=v3==(u)30ull;if(c){goto l7;}goto l8;
l7:;v2=v2&~(u)15;v3=(v1&15)<<1;v2=v2|((i)v3>>1);v1=v2;goto l9;
l8:;v1=v1;goto l9;
l9:;v1=M(v1+((i)(u)14ull>>1));r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v2=v1&~(u)15;v2=M(v2+((i)(u)0ull>>1));v3=(v2&15)<<1;c=v3==(u)30ull;if(c){goto l10;}goto l11;
l10:;v2=v2&~(u)15;v3=(v1&15)<<1;v2=v2|((i)v3>>1);r->x[0]=v2;r->n=1;RETURN;
l11:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f373(run*r,u at){enum{base=373};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(u)2ull<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint32_t*)(s[0]+((i)v1>>1))<<1;{u t0=(u)0ull,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
l1:;c=(i)s[2]<(i)s[3];if(c){goto l2;}goto l3;
l3:;r->x[0]=K(0);r->x[1]=s[1];r->x[2]=(u)0ull;CALL(M(K(1)+11),3,1);goto l2;
l2:;v1=s[2]+s[3];v1=v1>>(((i)(u)2ull>>1)&63)&~(u)1;v2=v1<<(((i)(u)2ull>>1)&63);v2=(u)4ull+v2;v2=v2<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[0]+((i)v2>>1))<<1;c=v2==s[1];if(c){goto l4;}goto l5;
l4:;v3=v1<<(((i)(u)2ull>>1)&63);v3=(u)6ull+v3;v3=v3<<(((i)(u)4ull>>1)&63);v3=(u)22ull+v3;v3=(u)*(volatile uint32_t*)(s[0]+((i)v3>>1))<<1;r->x[0]=v3;r->n=1;RETURN;
l5:;c=(i)v2<(i)s[1];if(c){goto l6;}goto l7;
l6:;v2=v1+(u)2ull;{u t0=s[3],t1=v2;v1=t0;v2=t1;}goto l8;
l7:;{u t0=v1,t1=s[2];v1=t0;v2=t1;}goto l8;
l8:;{u t0=v2,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f376(run*r,u at){enum{base=376};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];v2=r->x[2];{u t0=v1,t1=v2;s[1]=t0;s[2]=t1;}goto l1;
l1:;s[3]=M(s[1]+((i)(u)0ull>>1));c=s[3]==s[0];if(c){goto l2;}goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
l3:;s[4]=M(s[3]+((i)(u)18446744073709551600ull>>1));r->x[0]=s[4];CALL(M(K(0)+11),1,1);s[5]=r->x[0];v1=M(s[1]+((i)(u)16ull>>1));v2=s[4]&~(u)15;v2=M(v2+((i)(u)0ull>>1));v3=(v2&15)<<1;c=v3==(u)30ull;if(c){goto l4;}goto l5;
l4:;v2=v2&~(u)15;v3=(s[4]&15)<<1;v2=v2|((i)v3>>1);v2=v2;goto l6;
l5:;v2=s[4];goto l6;
l6:;v2=M(v2+((i)(u)2ull>>1));v1=v1-v2;v1=v1>>(((i)(u)2ull>>1)&63)&~(u)1;v2=(u)0ull<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[5]+((i)v2>>1))<<1;v2=(u)0ull-v2;s[4]=s[3]+((i)v2>>1);r->x[0]=s[5];r->x[1]=v1;CALL(M(K(1)+11),2,2);s[6]=r->x[0];v1=s[6]<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;s[7]=(u)*(volatile uint32_t*)(s[5]+((i)v1>>1))<<1;if(s[2]!=N){goto l7;}goto l8;
l7:;v1=s[1]+((i)(u)32ull>>1);r->x[0]=v1;r->x[1]=s[4];r->x[2]=N;CALL(M(K(2)+11),3,3);s[2]=s[2];goto l9;
l8:;s[2]=T;goto l9;
l9:;{u t0=s[7],t1=s[6];v1=t0;v2=t1;}goto l10;
l10:;c=v1==(u)0ull;if(c){goto l11;}goto l12;
l12:;s[6]=v2+(u)2ull;s[7]=v1-(u)2ull;v1=s[6]<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint32_t*)(s[5]+((i)v1>>1))<<1;v1=v1<<(((i)(u)6ull>>1)&63);v1=s[4]+((i)v1>>1);v2=v1+((i)(u)16ull>>1);r->x[0]=v1;r->x[1]=v2;r->x[2]=N;CALL(M(K(2)+11),3,4);{u t0=s[7],t1=s[6];v1=t0;v2=t1;}goto l10;
l11:;v1=s[3]+((i)(u)18446744073709551600ull>>1);r->x[0]=v1;r->x[1]=s[3];r->x[2]=N;CALL(M(K(2)+11),3,5);{u t0=s[3],t1=s[2];s[1]=t0;s[2]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f383(run*r,u at){enum{base=383};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=s[0]+((i)(u)131072ull>>1);{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;v2=s[0]+v2;r->x[0]=v1;r->x[1]=v2;r->x[2]=N;CALL(M(K(2)+11),3,2);v1=M(s[0]+((i)(u)144ull>>1));v2=M(s[0]+((i)(u)64ull>>1));r->x[0]=v1;r->x[1]=v2;r->x[2]=N;CALL(M(K(2)+11),3,3);v1=s[0]+((i)(u)416ull>>1);v2=s[0]+((i)(u)432ull>>1);r->x[0]=v1;r->x[1]=v2;r->x[2]=N;CALL(M(K(2)+11),3,4);{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;c=s[0]==v1;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)160ull>>1));r->x[0]=s[1];r->x[1]=v1;r->x[2]=T;JUMP(M(K(4)+11),3);
l2:;M(s[0]+((i)(u)32ull>>1))=(u)0ull;v1=M(s[0]+((i)(u)224ull>>1));c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;v1=s[0]+((i)(u)224ull>>1);v2=M(s[0]+((i)(u)160ull>>1));r->x[0]=v1;r->x[1]=v2;r->x[2]=N;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f390(run*r,u at){enum{base=390};u v1,v2,v3,v4,v5,v6;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1-(u)9887014715392ull;s[1]=v2<<(((i)(u)22ull>>1)&63);v2=s[1]>>(((i)(u)16ull>>1)&63)&~(u)1;v3=B;s[3]=v3+((i)(u)8192ull>>1);{u t0=(u)0ull,t1=(u)0ull;v3=t0;v4=t1;}goto l1;
l2:;v5=v3<<(((i)(u)4ull>>1)&63);v5=(u)10960756539392ull+v5;v5=M(v5+((i)v2>>1))<<1;v5=v4|v5;{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v5;s[2]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v5=s[6];v2=s[2];v1=s[0];x=r->x[0];}}v6=x;{u t0=v6,t1=v5;v3=t0;v4=t1;}goto l1;
l1:;{u a=v3,b=(u)32ull;if(!(1&&(x=(i)a<(i)b?T:N,1))){s[4]=v3;s[5]=v4;s[2]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v3=s[4];v4=s[5];v2=s[2];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;c=v4==(u)0ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;s[4]=M(v1+((i)(u)32ull>>1));v3=M(v1+((i)(u)0ull>>1))<<1;c=v3==(u)8ull;if(c){goto l6;}goto l7;
l6:;v1=M(v1+((i)(u)48ull>>1));v1=v1;goto l8;
l7:;v1=s[1];goto l8;
l8:;v3=(u)0ull;goto l9;
l10:;v4=v3<<(((i)(u)4ull>>1)&63);v4=(u)10960756539392ull+v4;v4=M(v4+((i)v2>>1));v5=v3<<(((i)(u)6ull>>1)&63);M(s[3]+((i)v5>>1))=v4;v4=v3<<(((i)(u)4ull>>1)&63);v4=(u)10960756539392ull+v4;M(v4+((i)v2>>1))=(u)0ull;{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);v1=s[0];v2=s[2];x=r->x[0];}}v4=x;v3=v4;goto l9;
l9:;{u a=v3,b=(u)32ull;if(!(1&&(x=(i)a<(i)b?T:N,1))){s[5]=v3;s[0]=v1;s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);v3=s[5];v1=s[0];v2=s[2];x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;s[0]=v1;goto l12;
l12:;c=s[0]<s[4];if(c){goto l13;}goto l14;
l14:;r->x[0]=N;r->n=1;RETURN;
l13:;s[2]=M(s[0]+((i)(u)0ull>>1));r->x[0]=s[2];CALL(M(K(2)+11),1,5);v1=r->x[0];s[5]=s[0]+((i)v1>>1);v1=(s[2]&15)<<1;c=v1==(u)22ull;if(c){goto l15;}goto l16;
l15:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)2ull>>1))<<1;c=v1==(u)4ull;v2=(c?T:N);if(v2!=N){goto l17;}goto l18;
l17:;v1=v2;goto l19;
l18:;c=v1==(u)8ull;v2=(c?T:N);if(v2!=N){goto l20;}goto l21;
l20:;v1=v2;goto l22;
l21:;c=(i)(u)12ull<(i)v1;if(c){goto l23;}goto l24;
l23:;c=(i)v1<(i)(u)32ull;v1=(c?T:N);v1=v1;goto l25;
l24:;v1=N;goto l25;
l25:;v1=v1;goto l22;
l22:;v1=v1;goto l19;
l19:;if(v1!=N){goto l26;}goto l27;
l27:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)2ull>>1))<<1;c=v1==(u)38ull;if(c){goto l28;}goto l16;
l28:;c=s[0]<s[1];if(c){goto l26;}goto l29;
l29:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);goto l26;
l16:;c=s[0]<s[1];if(c){goto l30;}goto l31;
l30:;v1=s[1];goto l32;
l31:;v1=s[0];goto l32;
l32:;c=s[4]<s[5];if(c){goto l33;}goto l34;
l33:;s[0]=s[4];goto l35;
l34:;s[0]=s[5];goto l35;
l35:;v1=v1;goto l36;
l36:;c=v1<s[0];if(c){goto l37;}goto l26;
l37:;v2=v1-s[1];v2=v2>>(((i)(u)16ull>>1)&63)&~(u)1;v3=v2+(u)2ull;v3=v3<<(((i)(u)18ull>>1)&63);v3=s[1]+((i)v3>>1);c=v3<s[0];if(c){goto l38;}goto l39;
l38:;s[2]=v3;goto l40;
l39:;s[2]=s[0];goto l40;
l40:;v2=(u)*(volatile uint8_t*)(s[3]+((i)v2>>1))<<1;c=v2==(u)0ull;if(c){goto l41;}goto l42;
l42:;r->x[0]=v1;r->x[1]=s[2];r->x[2]=T;CALL(M(K(4)+11),3,7);goto l41;
l41:;v1=s[2];goto l36;
l26:;s[0]=s[5];goto l12;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f399(run*r,u at){enum{base=399};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1-(u)9887014715392ull;v2=v2<<(((i)(u)22ull>>1)&63);s[0]=M(v1+((i)(u)32ull>>1));v1=(u)*(volatile uint8_t*)(v2+((i)(u)2ull>>1))<<1;c=v1==(u)4ull;v3=(c?T:N);if(v3!=N){goto l1;}goto l2;
l1:;v1=v3;goto l3;
l2:;c=v1==(u)8ull;v3=(c?T:N);if(v3!=N){goto l4;}goto l5;
l4:;v1=v3;goto l6;
l5:;c=(i)(u)12ull<(i)v1;if(c){goto l7;}goto l8;
l7:;c=(i)v1<(i)(u)32ull;v1=(c?T:N);v1=v1;goto l9;
l8:;v1=N;goto l9;
l9:;v1=v1;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=N;r->n=1;RETURN;
l11:;v2=v2;goto l12;
l12:;c=v2<s[0];if(c){goto l13;}goto l14;
l14:;r->x[0]=N;r->n=1;RETURN;
l13:;v1=v2>>(((i)(u)16ull>>1)&63)&~(u)1;s[1]=v2+((i)(u)1024ull>>1);v3=(u)*(volatile uint8_t*)((u)10960756539392ull+((i)v1>>1))<<1;c=v3==(u)0ull;if(c){goto l15;}goto l16;
l16:;*(volatile uint8_t*)((u)10960756539392ull+((i)v1>>1))=((i)(u)0ull>>1);c=s[1]<s[0];if(c){goto l17;}goto l18;
l17:;v1=s[1];goto l19;
l18:;v1=s[0];goto l19;
l19:;r->x[0]=v2;r->x[1]=v1;r->x[2]=T;CALL(M(K(0)+11),3,1);goto l15;
l15:;v2=s[1];goto l12;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f402(run*r,u at){enum{base=402};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=s[0]-(u)9887014715392ull;v1=v1<<(((i)(u)22ull>>1)&63);s[1]=M(s[0]+((i)(u)48ull>>1));c=s[1]<v1;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)0ull>>1));r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v1=s[1]+((i)v1>>1);v1=v1;goto l3;
l2:;v1=s[1];goto l3;
l3:;v2=M(s[0]+((i)(u)32ull>>1));r->x[0]=v1;r->x[1]=v2;r->x[2]=T;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f405(run*r,u at){enum{base=405};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;M(v1+((i)(u)16ull>>1))=v2;{u y=K(0),a=v1;STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f408(run*r,u at){enum{base=408};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=v1-(u)9887014715392ull;v1=v1<<(((i)(u)22ull>>1)&63);v1=v1>>(((i)(u)16ull>>1)&63)&~(u)1;{u t0=(u)0ull,t1=(u)0ull;v2=t0;v3=t1;}goto l1;
l2:;v4=v2<<(((i)(u)4ull>>1)&63);v4=(u)10960756539392ull+v4;v4=M(v4+((i)v1>>1))<<1;v4=v3|v4;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v4;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v4=s[3];v1=s[0];x=r->x[0];}}v5=x;{u t0=v5,t1=v4;v2=t0;v3=t1;}goto l1;
l1:;{u a=v2,b=(u)32ull;if(!(1&&(x=(i)a<(i)b?T:N,1))){s[1]=v2;s[2]=v3;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v2=s[1];v3=s[2];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;c=v3==(u)0ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f412(run*r,u at){enum{base=412};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[1]=x;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;{u t0=v1,t1=(u)0ull;v1=t0;s[2]=t1;}goto l1;
l1:;c=v1==(u)0ull;if(c){goto l2;}goto l3;
l3:;c=s[2]==s[0];if(c){goto l2;}goto l4;
l4:;v2=s[2]+(u)2ull;v3=M(v1+((i)(u)16ull>>1));{u t0=v3,t1=v2;v1=t0;s[2]=t1;}goto l1;
l2:;{u y=K(0),a=v1;STORE(a,y+3);}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}{u t0=s[2],t1=s[1];s[1]=t0;s[0]=t1;}goto l5;
l5:;c=s[1]==(u)0ull;if(c){goto l6;}goto l7;
l6:;c=s[0]==(u)0ull;if(c){goto l8;}goto l9;
l8:;r->x[0]=N;r->n=1;RETURN;
l9:;r->x[0]=T;r->n=1;RETURN;
l7:;s[2]=M(s[0]+((i)(u)16ull>>1));s[3]=M(s[0]+((i)(u)0ull>>1))<<1;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v2=x;if(v2!=N){goto l10;}goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);goto l12;
l11:;c=s[3]==(u)38ull;if(c){goto l13;}goto l14;
l13:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);goto l12;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,8);goto l12;
l12:;v2=s[1]-(u)2ull;c=v2==(u)0ull;if(c){goto l15;}goto l16;
l15:;v1=s[0];goto l17;
l16:;v1=s[2];goto l17;
l17:;{u t0=v2,t1=v1;s[1]=t0;s[0]=t1;}goto l5;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f422(run*r,u at){enum{base=422};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[0]=x;c=(i)s[0]<(i)(u)0ull;if(c){goto l1;}goto l2;
l1:;s[1]=(u)0ull;goto l3;
l2:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[30])((i)s[0]>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];s[1]=v1;goto l3;
l3:;c=s[1]==(u)0ull;if(c){goto l4;}goto l5;
l4:;v1=(u)18446744073709551614ull;goto l6;
l5:;v1=s[0]+(u)2ull;v1=v1;goto l6;
l6:;{u y=K(0),a=v1;STORE(a,y+3);}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}c=s[1]==(u)0ull;if(c){goto l7;}goto l8;
l7:;r->x[0]=N;r->n=1;RETURN;
l8:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,6);r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,7);stuck();}stuck();}
u f430(run*r,u at){enum{base=430};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)0ull;r->n=1;RETURN;
l2:;v2=M(v1+((i)(u)16ull>>1));{u y=K(0),a=v2;STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f433(run*r,u at){enum{base=433};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}CALL(M(K(0)+11),0,2);s[0]=r->x[0];c=s[0]==(u)0ull;if(c){goto l1;}goto l2;
l1:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;v1=v1-(u)2ull;{u y=K(1),a=v1;STORE(a,y+3);}goto l2;
l2:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}s[0]=s[0];goto l3;
l3:;c=s[0]==(u)0ull;if(c){goto l4;}goto l5;
l5:;r->x[0]=s[0];r->n=1;RETURN;
l4:;{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,5);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l6;}goto l7;
l6:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l8;}goto l9;
l8:;r->x[0]=(u)0ull;r->n=1;RETURN;
l9:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(void))((u*)BLOCK(5))[35])();r->x[0]=(u)y<<1;r->n=1;}goto l10;
l10:;v1=s[0];goto l11;
l7:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(8);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}CALL(M(K(0)+11),0,9);s[0]=r->x[0];c=s[0]==(u)0ull;if(c){goto l12;}goto l13;
l13:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,10);stuck();}}v1=x;v1=v1+(u)2ull;{u y=K(1),a=v1;STORE(a,y+3);}goto l12;
l12:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(11);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}v1=s[0];goto l11;
l11:;s[0]=v1;goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,12);stuck();}stuck();}
u f446(run*r,u at){enum{base=446};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=(u)512ull;goto l1;
l1:;c=(i)(u)688ull<(i)v1;if(c){goto l2;}goto l3;
l3:;M(B+((i)v1>>1))=(u)0ull;v1=v1+(u)16ull;v1=v1;goto l1;
l2:;CALL(M(K(0)+11),0,1);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;CALL(M(K(1)+11),0,2);goto l2;
l5:;r->x[0]=(u)16ull;CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;CALL(M(K(1)+11),0,4);goto l5;
l7:;CALL(M(K(3)+11),0,5);v1=r->x[0];c=v1==(u)0ull;if(c){goto l8;}goto l9;
l9:;v2=v1-(u)9887014715392ull;v2=v2<<(((i)(u)22ull>>1)&63);v3=M(v1+((i)(u)32ull>>1));v1=M(v1+((i)(u)0ull>>1))<<1;c=v1==(u)6ull;v1=(c?T:N);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(4)+11),3,6);CALL(M(K(1)+11),0,7);goto l7;
l8:;CALL(M(K(5)+11),0,8);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(9);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,10);stuck();}}v2=x;v3=M(B+((i)(u)688ull>>1));v2=v2+v3;{u y=K(6),a=v2;STORE(a,y+3);}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(11);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,12);stuck();}stuck();}
u f459(run*r,u at){enum{base=459};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;v1=v1+(u)2ull;{u y=K(0),a=v1;STORE(a,y+3);}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}CALL(M(K(2)+11),0,4);r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f465(run*r,u at){enum{base=465};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[27])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];c=v1==(u)0ull;if(c){goto l1;}goto l2;
l1:;M(B+((i)(u)208ull>>1))=(u)2ull;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(2);y=((i(*)(void))((u*)BLOCK(5))[24])();r->x[0]=(u)y<<1;r->n=1;}r->x[0]=s[2];CALL(M(K(0)+11),1,3);if(r->n>8){s[0]=r->more;CALL(M(K(1)+11),9,4);}else{CALL(M(K(2)+11),r->n,5);}s[3]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(6);y=((i(*)(void))((u*)BLOCK(5))[25])();r->x[0]=(u)y<<1;r->n=1;}M(B+((i)(u)208ull>>1))=(u)0ull;v1=M(B+((i)(u)448ull>>1));c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(void))((u*)BLOCK(5))[26])();r->x[0]=(u)y<<1;r->n=1;}goto l3;
l3:;r->x[0]=s[3];JUMP(M(K(3)+11),1);
l2:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f474(run*r,u at){enum{base=474};u v1,v2,v3,v4,v5;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}s[2]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;s[0]=s[0];goto l3;
l2:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v2=x;c=(i)v1<(i)v2;v1=(c?T:N);s[0]=v1;goto l3;
l3:;{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}s[3]=x;{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l4;}goto l5;
l4:;CALL(M(K(5)+11),0,6);goto l5;
l5:;{u y=K(6),a=T;STORE(a,y+3);}{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}v1=x;v1=v1+(u)2ull;{u y=K(4),a=v1;STORE(a,y+3);}{u y=K(7),a=(u)0ull;STORE(a,y+3);}{u y=K(8),a=s[0];STORE(a,y+3);}{u y=K(9),a=(u)0ull;STORE(a,y+3);}{u y=K(10),a=(u)0ull;STORE(a,y+3);}{u y=K(11),a=(u)0ull;STORE(a,y+3);}{u y=K(12),a=(u)0ull;STORE(a,y+3);}{u y=K(13),a=(u)2ull;STORE(a,y+3);}{u y=K(14),a=N;STORE(a,y+3);}{u y=K(15),a=(u)0ull;STORE(a,y+3);}v1=B;{u y=K(16),a=v1;STORE(a,y+3);}v1=r->fp;{u y=K(17),a=v1;STORE(a,y+3);}v1=(u)17592186044416ull&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;v1=(u)9887014715392ull+v1;{u t0=v1,t1=(u)0ull;s[4]=t0;s[5]=t1;}goto l6;
l6:;c=s[4]<s[3];if(c){goto l7;}goto l8;
l7:;s[6]=M(s[4]+((i)(u)0ull>>1))<<1;c=s[6]==(u)8ull;if(c){goto l9;}goto l10;
l10:;if(s[0]!=N){goto l11;}goto l12;
l12:;c=s[6]==(u)38ull;if(c){goto l9;}goto l13;
l13:;c=s[6]==(u)6ull;if(c){goto l9;}goto l11;
l9:;if(s[0]!=N){goto l14;}goto l15;
l15:;c=s[6]==(u)38ull;if(c){goto l14;}goto l16;
l16:;r->x[0]=s[4];CALL(M(K(18)+11),1,8);v1=r->x[0];if(v1!=N){goto l14;}goto l17;
l14:;r->x[0]=s[4];CALL(M(K(19)+11),1,9);v1=s[5]+(u)2ull;v1=v1;goto l18;
l17:;v1=s[5];goto l18;
l18:;v1=v1;goto l19;
l11:;v1=s[5];goto l19;
l19:;c=s[6]==(u)2ull;if(c){goto l20;}goto l21;
l21:;c=s[6]==(u)4ull;if(c){goto l20;}goto l22;
l22:;c=s[6]==(u)34ull;if(c){goto l20;}goto l23;
l23:;c=s[6]==(u)36ull;if(c){goto l20;}goto l24;
l24:;if(s[0]!=N){goto l25;}goto l26;
l25:;c=s[6]==(u)6ull;if(c){goto l20;}goto l27;
l27:;c=s[6]==(u)38ull;if(c){goto l20;}goto l26;
l20:;v2=s[6]+(u)16ull;M(s[4]+((i)(u)0ull>>1))=(u)((i)v2>>1);goto l26;
l26:;v2=s[4]+((i)(u)64ull>>1);{u t0=v2,t1=v1;s[4]=t0;s[5]=t1;}goto l6;
l8:;if(s[0]!=N){goto l28;}goto l29;
l28:;{u y=K(2),a=(u)0ull;STORE(a,y+3);}{u y=K(20);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v1=x;v1=v1+(u)2ull;{u y=K(20),a=v1;STORE(a,y+3);}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(11);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)2ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u y=K(21),a=v1;STORE(a,y+3);}{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(12);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)0ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u y=K(22),a=v1;STORE(a,y+3);}goto l29;
l29:;{u y=K(23);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,13);stuck();}}v1=x;v1=v1+(u)2ull;{u y=K(23),a=v1;STORE(a,y+3);}{u y=K(24);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,14);stuck();}}v1=x;c=(i)(u)0ull<(i)v1;if(c){goto l30;}goto l31;
l30:;if(s[0]!=N){goto l32;}goto l33;
l33:;c=(i)(u)512ull<(i)s[5];if(c){goto l32;}goto l34;
l34:;{u y=K(25);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,15);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l32;}goto l31;
l32:;{u y=K(14),a=T;STORE(a,y+3);}{u y=K(24);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,16);stuck();}}v1=x;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(17);y=((i(*)(i))((u*)BLOCK(5))[34])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}goto l31;
l31:;CALL(M(K(26)+11),0,18);{u y=K(14);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,19);stuck();}}v1=x;if(v1!=N){goto l35;}goto l36;
l35:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(20);y=((i(*)(void))((u*)BLOCK(5))[36])();r->x[0]=(u)y<<1;r->n=1;}goto l36;
l36:;CALL(M(K(27)+11),0,21);{u y=K(22);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,22);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l37;}goto l38;
l38:;{u y=K(22),a=(u)0ull;STORE(a,y+3);}{u y=K(28);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,23);stuck();}}v1=x;if(v1!=N){goto l39;}goto l40;
l39:;v1=(u)2ull;goto l41;
l40:;v1=(u)0ull;goto l41;
l41:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(24);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)4ull>>1,(i)v1>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}goto l37;
l37:;s[5]=(u)0ull;goto l42;
l42:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(25);y=((i(*)(i))((u*)BLOCK(5))[30])((i)s[5]>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];c=v1==(u)0ull;if(c){goto l43;}goto l44;
l44:;v1=s[5]+(u)2ull;s[5]=v1;goto l42;
l43:;{u y=K(29);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,26);stuck();}}v1=x;v1=(u)((i)s[5]>>1)*v1;v1=v1<<(((i)(u)4ull>>1)&63);{u y=K(30),a=v1;STORE(a,y+3);}{u y=K(31);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,27);stuck();}}v1=x;v1=v1&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;v1=(u)9887014715392ull+v1;s[5]=v1;goto l45;
l45:;c=s[5]<s[3];if(c){goto l46;}goto l47;
l46:;s[4]=M(s[5]+((i)(u)0ull>>1))<<1;v1=s[4]&(u)16ull;c=v1==(u)0ull;if(c){goto l48;}goto l49;
l49:;c=(i)s[4]<(i)(u)32ull;if(c){goto l50;}goto l51;
l50:;v1=(u)2ull;goto l52;
l51:;r->x[0]=s[5];CALL(M(K(32)+11),1,28);v1=r->x[0];v1=v1;goto l52;
l52:;{u t0=(u)0ull,t1=s[5];v2=t0;v3=t1;}goto l53;
l54:;M(v3+((i)(u)0ull>>1))=(u)((i)(u)10ull>>1);v4=v3+((i)(u)64ull>>1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[9]=v4;s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,29);v4=s[9];v1=s[6];x=r->x[0];}}v5=x;{u t0=v5,t1=v4;v2=t0;v3=t1;}goto l53;
l53:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[7]=v2;s[8]=v3;s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,30);v2=s[7];v3=s[8];v1=s[6];x=r->x[0];}}c=x!=N;if(c){goto l54;}goto l55;
l55:;{u y=K(35);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,31);stuck();}}v3=x;c=s[5]<v3;if(c){goto l56;}goto l57;
l56:;{u y=K(35),a=s[5];STORE(a,y+3);}goto l57;
l57:;{u y=K(28);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,32);stuck();}}v3=x;c=v3==N;if(c){goto l48;}goto l58;
l58:;v3=s[5]-(u)9887014715392ull;v3=v3<<(((i)(u)22ull>>1)&63);c=s[4]==(u)20ull;if(c){goto l59;}goto l60;
l60:;c=s[4]==(u)22ull;if(c){goto l59;}goto l61;
l59:;v2=M(s[5]+((i)(u)32ull>>1));v4=s[5]-(u)9887014715392ull;v4=v4<<(((i)(u)22ull>>1)&63);v2=v2-v4;v2=v2<<(((i)(u)2ull>>1)&63);v1=v2;goto l62;
l61:;v1=(u)((i)v1>>1)*(u)131072ull;v1=v1;goto l62;
l62:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(33);y=((i(*)(i,i,i))((u*)BLOCK(5))[22])((i)v3>>1,(i)v1>>1,(i)(u)442ull>>1);r->x[0]=(u)y<<1;r->n=1;}goto l48;
l48:;v3=s[5]+((i)(u)64ull>>1);s[5]=v3;goto l45;
l47:;if(s[0]!=N){goto l63;}goto l64;
l63:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,34);stuck();}}v3=x;v3=(u)((i)(u)4ull>>1)*v3;{u y=K(0),a=v3;STORE(a,y+3);}{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,35);stuck();}}v3=x;c=(i)v3<(i)(u)2048ull;if(c){goto l65;}goto l66;
l65:;{u y=K(0),a=(u)2048ull;STORE(a,y+3);}goto l66;
l66:;CALL(M(K(36)+11),0,36);goto l64;
l64:;{u y=K(30);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,37);stuck();}}v3=x;{u y=K(37);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,38);stuck();}}v1=x;c=(i)v3<(i)v1;if(c){goto l67;}goto l68;
l67:;{u y=K(37);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,39);stuck();}}v3=x;{u y=K(30),a=v3;STORE(a,y+3);}goto l68;
l68:;{u y=K(6),a=N;STORE(a,y+3);}r->x[0]=s[1];CALL(M(K(38)+11),1,40);{u y=K(28);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,41);stuck();}}v3=x;if(v3!=N){goto l69;}goto l70;
l69:;{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,42);stuck();}}v3=x;{u y=K(39);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,43);stuck();}}v1=x;v3=v3-(u)quotient(v3,v1)*v1;c=v3==(u)0ull;if(c){goto l71;}goto l70;
l71:;CALL(M(K(40)+11),0,44);goto l70;
l70:;{u y=K(41);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,45);stuck();}}v3=x;if(v3!=N){goto l72;}goto l73;
l72:;{u y=K(41);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,46);stuck();}}v3=x;s[1]=M(v3+((i)(u)22ull>>1));v3=s[1]+(u)4ull;{u y=K(41);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,47);stuck();}}v1=x;v1=M(v1+((i)(u)6ull>>1));c=(i)v3<(i)v1;if(c){goto l74;}goto l73;
l74:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(48);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}v3=r->x[0];v3=v3-s[2];{u y=K(41);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,49);stuck();}}v1=x;v2=s[1]<<(((i)(u)6ull>>1)&63);v2=(u)38ull+v2;M(v1+((i)v2>>1))=v3;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,50);stuck();}}v3=x;{u y=K(41);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,51);stuck();}}v1=x;v2=s[1]<<(((i)(u)6ull>>1)&63);v2=(u)54ull+v2;M(v1+((i)v2>>1))=v3;v3=s[1]+(u)4ull;{u y=K(41);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,52);stuck();}}v1=x;STORE(v3,v1+((i)(u)22ull>>1));goto l73;
l73:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(53);y=((i(*)(void))((u*)BLOCK(5))[28])();r->x[0]=(u)y<<1;r->n=1;}{u y=K(42);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,54);stuck();}}v3=x;c=v3==(u)0ull;if(c){goto l75;}goto l76;
l76:;{u y=K(43);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,55);stuck();}}v3=x;c=v3==(u)0ull;if(c){goto l75;}goto l77;
l77:;{u y=K(43);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,56);stuck();}}v3=x;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(57);y=((i(*)(i))((u*)BLOCK(5))[32])((i)v3>>1);r->x[0]=(u)y<<1;r->n=1;}goto l75;
l75:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(44)+11),2,58);stuck();}stuck();}
u f533(run*r,u at){enum{base=533};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v2=x;v2=v2>>(((i)(u)32ull>>1)&63)&~(u)1;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l1:;{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;c=s[0]<v1;if(c){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+((i)(u)0ull>>1))<<1;c=v1==(u)10ull;if(c){goto l4;}goto l5;
l4:;{u t0=s[0],t1=(u)0ull;s[2]=t0;v1=t1;}goto l6;
l6:;{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v2=x;c=s[2]<v2;if(c){goto l7;}goto l8;
l7:;v2=M(s[2]+((i)(u)0ull>>1))<<1;c=v2==(u)10ull;if(c){goto l9;}goto l8;
l9:;v2=v1+(u)2ull;v3=s[2]+((i)(u)64ull>>1);goto l10;
l10:;{u t0=v3,t1=v2;s[2]=t0;v1=t1;}goto l6;
l8:;c=(i)(u)0ull<(i)s[1];if(c){goto l11;}goto l12;
l11:;v2=s[1]-v1;v2=v2;goto l13;
l12:;v2=s[0]-(u)9887014715392ull;v2=v2<<(((i)(u)22ull>>1)&63);v1=(u)((i)v1>>1)*(u)131072ull;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(i,i))((u*)BLOCK(5))[23])((i)v2>>1,(i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v2=s[1];goto l13;
l13:;{u t0=v2,t1=s[2];v2=t0;v1=t1;}goto l14;
l5:;v2=s[0]+((i)(u)64ull>>1);{u t0=s[1],t1=v2;v2=t0;v1=t1;}goto l14;
l14:;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f540(run*r,u at){enum{base=540};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=(u)0x29;s[10]=s[8];c=(i)(u)0ull<(i)s[10];if(c){goto l1;}goto l2;
l1:;v1=s[10]-(u)0ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)0ull,t1=s[9];s[11]=t0;s[12]=t1;}goto l5;
l5:;x=s[11]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(2);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[12]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[11]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[12];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=s[12];goto l11;
l11:;v2=s[11]+(u)4ull;c=(i)v2<(i)s[10];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[11]=t0;s[12]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[9];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;{u y=K(5);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,5);stuck();}}v1=x;if(v1!=N){goto l18;}goto l19;
l19:;r->x[0]=v2;r->x[1]=(u)32ull;CALL(M(K(7)+11),2,6);goto l18;
l18:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f548(run*r,u at){enum{base=548};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;v1=(u)9887014715392ull+v1;{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l1;
l1:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v3=x;c=v1<v3;if(c){goto l2;}goto l3;
l3:;{u a=v2,b=(u)131072ull;if(!(1&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v3=x;r->x[0]=v3;r->n=1;RETURN;
l2:;v3=M(v1+((i)(u)0ull>>1))<<1;c=v3==(u)0ull;if(c){goto l4;}goto l5;
l5:;c=v3==(u)10ull;if(c){goto l4;}goto l6;
l4:;v2=v2;goto l7;
l6:;v2=v2+(u)2ull;v2=v2;goto l7;
l7:;v1=v1+((i)(u)64ull>>1);{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f553(run*r,u at){enum{base=553};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=v1;goto l1;
l1:;c=s[1]<s[0];if(c){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;s[2]=M(s[1]+((i)(u)0ull>>1));c=!(s[2]&1);if(c){goto l4;}goto l5;
l4:;v1=N;goto l6;
l5:;v1=(s[2]&15)<<1;c=(i)v1<(i)(u)16ull;v1=(c?T:N);v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=s[2]&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;v1=(u)9887014715392ull+v1;v1=M(v1+((i)(u)0ull>>1))<<1;v2=s[2]&~(u)15;s[3]=M(v2+((i)(u)0ull>>1));v2=v1-(u)2ull;c=(i)v2<(i)(u)8ull;if(c){goto l9;}goto l10;
l10:;v2=v1-(u)34ull;c=(i)v2<(i)(u)6ull;if(c){goto l9;}goto l11;
l9:;c=v1==(u)0ull;if(c){goto l12;}goto l13;
l13:;c=(i)(u)8ull<(i)v1;if(c){goto l12;}goto l14;
l12:;c=(i)v1<(i)(u)34ull;if(c){goto l15;}goto l14;
l15:;v1=s[2]&~(u)1;r->x[0]=K(0);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(1)+11),3,1);goto l14;
l11:;v1=s[2]&~(u)1;r->x[0]=K(2);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(1)+11),3,2);goto l14;
l14:;v1=(s[2]&15)<<1;c=v1==(u)2ull;if(c){goto l16;}goto l17;
l16:;v1=(s[3]&15)<<1;c=v1==(u)22ull;if(c){goto l18;}goto l8;
l18:;v1=s[2]&~(u)1;r->x[0]=K(3);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(1)+11),3,3);goto l8;
l17:;v1=(s[3]&15)<<1;c=v1==(u)22ull;if(c){goto l19;}goto l20;
l19:;v1=s[2]&~(u)15;v1=(u)*(volatile uint8_t*)(v1+((i)(u)2ull>>1))<<1;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;c=v1==(u)36ull;v3=(c?T:N);v1=v3;goto l23;
l22:;c=v2==(u)14ull;if(c){goto l24;}goto l25;
l24:;c=v1==(u)34ull;v2=(c?T:N);v1=v2;goto l26;
l25:;c=v1==(u)38ull;v2=(c?T:N);if(v2!=N){goto l27;}goto l28;
l27:;v1=v2;goto l29;
l28:;c=(i)(u)0ull<(i)v1;if(c){goto l30;}goto l31;
l30:;c=(i)v1<(i)(u)34ull;v1=(c?T:N);v1=v1;goto l32;
l31:;v1=N;goto l32;
l32:;v1=v1;goto l29;
l29:;v1=v1;goto l26;
l26:;v1=v1;goto l23;
l23:;if(v1!=N){goto l8;}goto l20;
l20:;v1=s[2]&~(u)1;r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(1)+11),3,4);goto l8;
l8:;v1=s[1]+((i)(u)16ull>>1);s[1]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f559(run*r,u at){enum{base=559};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=v1;goto l1;
l1:;c=s[1]<s[0];if(c){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;s[2]=M(s[1]+((i)(u)0ull>>1));r->x[0]=s[2];CALL(M(K(0)+11),1,1);v1=r->x[0];s[3]=s[1]+((i)v1>>1);v1=(s[2]&15)<<1;c=v1==(u)22ull;if(c){goto l4;}goto l5;
l4:;v1=(u)*(volatile uint8_t*)(s[1]+((i)(u)2ull>>1))<<1;c=v1==(u)4ull;v2=(c?T:N);if(v2!=N){goto l6;}goto l7;
l6:;v1=v2;goto l8;
l7:;c=v1==(u)8ull;v2=(c?T:N);if(v2!=N){goto l9;}goto l10;
l9:;v1=v2;goto l11;
l10:;c=(i)(u)12ull<(i)v1;if(c){goto l12;}goto l13;
l12:;c=(i)v1<(i)(u)32ull;v1=(c?T:N);v1=v1;goto l14;
l13:;v1=N;goto l14;
l14:;v1=v1;goto l11;
l11:;v1=v1;goto l8;
l8:;if(v1!=N){goto l15;}goto l16;
l16:;v1=s[1]+((i)(u)16ull>>1);v2=(u)*(volatile uint8_t*)(s[1]+((i)(u)2ull>>1))<<1;c=v2==(u)38ull;if(c){goto l17;}goto l18;
l17:;v2=s[1]+((i)(u)32ull>>1);v2=v2;goto l19;
l18:;v2=s[3];goto l19;
l19:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(1)+11),2,2);goto l15;
l5:;r->x[0]=s[1];r->x[1]=s[3];CALL(M(K(1)+11),2,3);goto l15;
l15:;s[1]=s[3];goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f564(run*r,u at){enum{base=564};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=(u)17592186044416ull;r->x[1]=v1;CALL(M(K(2)+11),2,2);{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;v1=v1&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;v1=(u)9887014715392ull+v1;s[0]=v1;goto l1;
l1:;{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;c=s[0]<v1;if(c){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+((i)(u)0ull>>1))<<1;c=v1==(u)4ull;if(c){goto l4;}goto l5;
l5:;c=v1==(u)6ull;if(c){goto l4;}goto l6;
l6:;c=v1==(u)36ull;if(c){goto l4;}goto l7;
l7:;c=v1==(u)38ull;if(c){goto l4;}goto l8;
l4:;v1=s[0]-(u)9887014715392ull;v1=v1<<(((i)(u)22ull>>1)&63);v2=M(s[0]+((i)(u)32ull>>1));r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,5);goto l8;
l8:;v1=s[0]+((i)(u)64ull>>1);s[0]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f571(run*r,u at){enum{base=571};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(s[1]-1);c=v1==s[0];if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l5:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v1=M(v1+7);s[1]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,9);stuck();}stuck();}
u f581(run*r,u at){enum{base=581};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;JUMP(M(K(2)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f584(run*r,u at){enum{base=584};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];s[9]=M(K(1)+11);v2=M(K(2)+11);r->x[0]=v2;r->x[1]=v1;CALL(M(K(3)+11),2,2);v1=r->x[0];((u*)(B+0x8000))[0]=K(2);x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);v1=r->x[0];{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,6);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,7);stuck();}stuck();}
u f592(run*r,u at){enum{base=592};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
l2:;r->x[0]=s[0];r->x[1]=N;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f595(run*r,u at){enum{base=595};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);s[2]=r->x[0];if(s[2]!=N){goto l1;}goto l2;
l1:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);{u a=v1,b=s[1];if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];s[0]=v1;goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,6);}r->x[0]=s[0];CALL(M(K(7)+11),1,7);v1=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v2=M(s[2]-1);c=v1==v2;if(c){goto l7;}goto l8;
l7:;r->x[0]=T;r->n=1;RETURN;
l8:;r->x[0]=s[0];CALL(M(K(8)+11),1,9);v1=r->x[0];s[0]=v1;goto l5;
l5:;if(s[0]!=N){goto l6;}goto l9;
l9:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f606(run*r,u at){enum{base=606};u v1,v2,v3,v4,v5,v6,v7;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[3]=x+1;r->x[0]=K(3);r->x[1]=s[0];CALL(M(K(1)+11),2,4);s[5]=r->x[0];r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(1)+11),2,5);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(2)+11),1,6);v1=s[6];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[7]=x+1;{u t0=s[1],t1=N,t2=v1,t3=s[5],t4=N;v1=t0;v2=t1;s[5]=t2;s[8]=t3;s[9]=t4;}goto l4;
l5:;if(r->sp<BLOCK(1)){s[6]=v1;s[1]=v2;CALL(M(K(5)+11),0,7);v1=s[6];v2=s[1];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,9);stuck();}v4=M(v1+7);c=(v3&15)==1&&v3!=N;if(c){goto l6;}goto l7;
l6:;v5=M(v3-1);v5=v5;goto l8;
l7:;v5=v3;goto l8;
l8:;c=(v3&15)==1&&v3!=N;if(c){goto l9;}goto l10;
l9:;v3=M(v3+7);v3=v3;goto l11;
l10:;v3=N;goto l11;
l11:;c=v5==K(8);if(c){goto l12;}goto l13;
l12:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(6);CALL(M(K(7)+11),2,10);stuck();}v6=M(v3-1);if(v6!=N){goto l14;}goto l15;
l14:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(6);CALL(M(K(7)+11),2,11);stuck();}v6=M(v3-1);v6=v6;goto l16;
l15:;v6=K(9);goto l16;
l16:;STORE(v6,s[4]-1);{u t0=v2,t1=s[5],t2=s[8],t3=s[9];v6=t0;v3=t1;v5=t2;v7=t3;}goto l17;
l13:;c=v5==K(10);if(c){goto l18;}goto l19;
l18:;l20:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[12]=v3;s[10]=v4;r->x[0]=32;CALL(M(K(2)+11),1,12);v2=s[1];v3=s[12];v4=s[10];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v6=x+1;{u t0=v6,t1=s[5],t2=s[8],t3=s[9];v3=t0;v5=t1;v6=t2;v7=t3;}goto l21;
l19:;c=v5==K(11);if(c){goto l22;}goto l23;
l22:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(6);CALL(M(K(7)+11),2,13);stuck();}v6=M(v3-1);STORE(v6,s[3]-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(6);CALL(M(K(7)+11),2,14);stuck();}v6=M(v3+7);STORE(v6,s[7]-1);{u t0=s[5],t1=s[8],t2=s[9];v5=t0;v3=t1;v6=t2;}goto l24;
l23:;c=v5==K(12);if(c){goto l25;}goto l26;
l25:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(6);CALL(M(K(7)+11),2,15);stuck();}v6=M(v3-1);{u t0=s[5],t1=v6,t2=s[9];v3=t0;v5=t1;v6=t2;}goto l27;
l26:;c=v5==K(13);if(c){goto l28;}goto l29;
l28:;if(v3!=N){goto l30;}goto l31;
l30:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(6);CALL(M(K(7)+11),2,16);stuck();}v6=M(v3-1);v6=v6;goto l32;
l31:;v6=s[5];goto l32;
l32:;{u t0=v6,t1=s[9];v3=t0;v5=t1;}goto l33;
l29:;c=v5==K(14);if(c){goto l34;}goto l35;
l35:;c=v5==K(15);if(c){goto l34;}goto l36;
l34:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(6);CALL(M(K(7)+11),2,17);stuck();}v3=M(v3-1);v3=v3;goto l37;
l36:;v3=s[9];goto l37;
l37:;{u t0=s[5],t1=v3;v3=t0;v5=t1;}goto l33;
l33:;{u t0=v3,t1=s[8],t2=v5;v3=t0;v5=t1;v6=t2;}goto l27;
l27:;{u t0=v3,t1=v5,t2=v6;v5=t0;v3=t1;v6=t2;}goto l24;
l24:;{u t0=v2,t1=v5,t2=v3,t3=v6;v3=t0;v5=t1;v6=t2;v7=t3;}goto l21;
l21:;{u t0=v3,t1=v5,t2=v6,t3=v7;v6=t0;v3=t1;v5=t2;v7=t3;}goto l17;
l17:;{u t0=v4,t1=v6,t2=v3,t3=v5,t4=v7;v1=t0;v2=t1;s[5]=t2;s[8]=t3;s[9]=t4;}goto l4;
l4:;if(v1!=N){goto l5;}goto l38;
l38:;if(v2!=N){goto l39;}goto l40;
l39:;s[6]=v2;goto l41;
l40:;r->x[0]=K(16);r->x[1]=s[0];CALL(M(K(1)+11),2,18);v5=r->x[0];l42:x=r->room+16;if(x>BLOCK(2)){s[1]=v5;r->x[0]=32;CALL(M(K(2)+11),1,19);v5=s[1];goto l42;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=N;v6=x+1;l43:x=r->room+16;if(x>BLOCK(2)){s[6]=v6;r->x[0]=32;CALL(M(K(2)+11),1,20);v6=s[6];goto l43;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v6;((u*)x)[1]=N;v5=x+1;s[6]=v5;goto l41;
l41:;v6=M(s[3]-1);if(v6!=N){goto l44;}goto l45;
l44:;v6=M(s[3]-1);r->x[0]=v6;CALL(M(K(17)+11),1,21);v6=r->x[0];r->x[0]=v6;CALL(M(K(18)+11),1,22);v6=r->x[0];s[1]=v6;goto l46;
l45:;s[1]=N;goto l46;
l46:;v6=M(K(19)+11);r->x[0]=v6;r->x[1]=s[2];CALL(M(K(20)+11),2,23);v6=r->x[0];v5=K(21);r->x[0]=v5;r->x[1]=v6;CALL(M(K(20)+11),2,24);s[2]=r->x[0];l47:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,25);goto l47;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(22);o[0]=(u)397579ull;o[5]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v6=x+7;r->x[0]=v6;r->x[1]=s[1];CALL(M(K(20)+11),2,26);v6=r->x[0];r->x[0]=v6;r->x[1]=s[2];CALL(M(K(23)+11),2,27);s[7]=r->x[0];r->x[0]=s[7];CALL(M(K(24)+11),1,28);s[10]=r->x[0];l48:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,29);goto l48;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[12]=x+1;r->x[0]=K(25);CALL(M(K(26)+11),1,30);v6=r->x[0];if(v6!=N){goto l49;}goto l50;
l49:;r->x[0]=K(25);CALL(M(K(27)+11),1,31);v6=r->x[0];v6=v6;goto l51;
l50:;v6=T;goto l51;
l51:;v5=M(K(28)+11);r->f=v5;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(29);CALL(M(K(7)+11),2,32);stuck();}}r->x[0]=v6;r->x[1]=s[0];r->x[2]=K(30);CALL(r->f,3,33);v6=M(s[3]-1);r->x[0]=K(31);r->x[1]=s[0];r->x[2]=v6;r->x[3]=s[2];CALL(M(K(6)+11),4,34);s[2]=r->x[0];r->x[0]=K(32);r->x[1]=s[0];CALL(M(K(33)+11),2,35);s[11]=r->x[0];r->x[0]=K(32);r->x[1]=K(30);CALL(M(K(33)+11),2,36);v6=r->x[0];r->x[0]=K(34);r->x[1]=s[11];r->x[2]=v6;CALL(M(K(35)+11),3,37);v6=r->x[0];r->x[0]=K(36);r->x[1]=v6;r->x[2]=T;CALL(M(K(35)+11),3,38);v6=r->x[0];r->x[0]=K(37);r->x[1]=s[2];r->x[2]=v6;CALL(M(K(35)+11),3,39);s[2]=r->x[0];l52:x=r->room+80;if(x>BLOCK(2)){r->x[0]=(u)160ull;CALL(M(K(2)+11),1,40);goto l52;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(38);o[0]=(u)659723ull;o[5]=s[12];o[6]=s[4];o[7]=s[3];o[8]=s[1];o[9]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v6=x+7;r->x[0]=v6;r->x[1]=s[7];CALL(M(K(39)+11),2,41);s[1]=r->x[0];if(s[5]!=N){goto l53;}goto l54;
l53:;l55:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,42);goto l55;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(40);((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(41);r->x[1]=s[0];CALL(M(K(33)+11),2,43);v6=r->x[0];r->x[0]=K(42);r->x[1]=K(40);r->x[2]=v6;CALL(M(K(35)+11),3,44);v6=r->x[0];r->x[0]=K(43);r->x[1]=s[5];r->x[2]=s[4];r->x[3]=v6;CALL(M(K(6)+11),4,45);s[4]=r->x[0];r->x[0]=K(44);r->x[1]=s[5];r->x[2]=s[0];CALL(M(K(35)+11),3,46);v6=r->x[0];r->x[0]=s[4];r->x[1]=v6;CALL(M(K(33)+11),2,47);v6=r->x[0];s[4]=v6;goto l56;
l54:;s[4]=N;goto l56;
l56:;if(s[8]!=N){goto l57;}goto l58;
l57:;l59:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,48);goto l59;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(40);((u*)x)[1]=N;s[5]=x+1;r->x[0]=K(45);r->x[1]=K(40);CALL(M(K(33)+11),2,49);v6=r->x[0];r->x[0]=K(43);r->x[1]=s[8];r->x[2]=s[5];r->x[3]=v6;CALL(M(K(6)+11),4,50);v6=r->x[0];l60:x=r->room+16;if(x>BLOCK(2)){s[5]=v6;r->x[0]=32;CALL(M(K(2)+11),1,51);v6=s[5];goto l60;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v6;((u*)x)[1]=N;v5=x+1;s[5]=v5;goto l61;
l58:;s[5]=N;goto l61;
l61:;if(s[9]!=N){goto l62;}goto l63;
l62:;r->x[0]=K(32);r->x[1]=s[0];CALL(M(K(33)+11),2,52);s[8]=r->x[0];r->x[0]=K(32);r->x[1]=K(46);CALL(M(K(33)+11),2,53);v6=r->x[0];r->x[0]=K(34);r->x[1]=s[8];r->x[2]=v6;CALL(M(K(35)+11),3,54);s[8]=r->x[0];c=s[9]==N||SYMBOL(s[9]);if(c){goto l64;}goto l65;
l64:;r->x[0]=K(32);r->x[1]=s[9];CALL(M(K(33)+11),2,55);v6=r->x[0];v6=v6;goto l66;
l65:;v6=s[9];goto l66;
l66:;r->x[0]=K(36);r->x[1]=s[8];r->x[2]=v6;CALL(M(K(35)+11),3,56);v6=r->x[0];l67:x=r->room+16;if(x>BLOCK(2)){s[8]=v6;r->x[0]=32;CALL(M(K(2)+11),1,57);v6=s[8];goto l67;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v6;((u*)x)[1]=N;v5=x+1;s[8]=v5;goto l68;
l63:;s[8]=N;goto l68;
l68:;l69:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(2)+11),1,58);goto l69;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(47);o[0]=(u)528651ull;o[5]=s[7];o[6]=s[0];o[7]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v6=x+7;r->x[0]=v6;r->x[1]=s[6];CALL(M(K(39)+11),2,59);s[7]=r->x[0];r->x[0]=K(32);r->x[1]=s[0];CALL(M(K(33)+11),2,60);v6=r->x[0];l70:x=r->room+16;if(x>BLOCK(2)){s[0]=v6;r->x[0]=32;CALL(M(K(2)+11),1,61);v6=s[0];goto l70;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v6;((u*)x)[1]=N;v5=x+1;r->x[0]=s[2];r->x[1]=s[1];r->x[2]=s[4];r->x[3]=s[5];r->x[4]=s[8];r->x[5]=s[7];r->x[6]=v5;JUMP(M(K(23)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(48)+11),2,62);stuck();}stuck();}
u f669(run*r,u at){enum{base=669};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v2-1);r->x[0]=s[1];r->x[1]=v1;r->x[2]=v2;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f677(run*r,u at){enum{base=677};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(s[0]-1);v1=M(v1+33);v1=M(v1-1);v3=K(2);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(3);r->x[3]=v3;CALL(M(K(4)+11),4,2);v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v3=M(s[0]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v3=M(v3-1);v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;JUMP(M(K(5)+11),3);
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f685(run*r,u at){enum{base=685};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f687(run*r,u at){enum{base=687};u v1,v2,v3;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}v2=x;v3=M(s[0]+33);STORE(v2,v3-1);v2=M(s[0]+41);v2=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;CALL(M(K(3)+11),2,3);s[1]=r->x[0];v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}v2=x;{u a=(u)16ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v2=x;{u a=v2,b=(u)6ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}s[2]=x;v2=M(s[0]+49);v2=M(v2-1);if(v2!=N){goto l1;}goto l2;
l1:;v2=M(s[0]+33);s[3]=M(v2-1);v2=M(s[0]+57);r->x[0]=v2;CALL(M(K(6)+11),1,7);v2=r->x[0];{u a=s[3],b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l2;
l3:;v2=M(s[0]+49);v2=M(v2-1);r->x[0]=s[1];r->x[1]=v2;r->x[2]=s[2];CALL(M(K(8)+11),3,9);v2=r->x[0];if(v2!=N){goto l4;}goto l2;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,10);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(10);((u*)x)[1]=N;s[3]=x+1;v2=M(s[0]+65);r->x[0]=K(11);r->x[1]=v2;CALL(M(K(12)+11),2,11);v2=r->x[0];r->x[0]=K(13);r->x[1]=K(10);r->x[2]=v2;CALL(M(K(14)+11),3,12);s[4]=r->x[0];r->x[0]=K(15);r->x[1]=K(10);r->x[2]=s[2];CALL(M(K(14)+11),3,13);s[5]=r->x[0];v2=M(s[0]+65);r->x[0]=K(16);r->x[1]=v2;CALL(M(K(12)+11),2,14);v2=r->x[0];r->x[0]=K(2);r->x[1]=K(10);r->x[2]=v2;CALL(M(K(14)+11),3,15);v2=r->x[0];r->x[0]=K(17);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=v2;CALL(M(K(1)+11),4,16);v2=r->x[0];r->x[0]=K(18);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v2;CALL(M(K(1)+11),4,17);s[3]=r->x[0];r->x[0]=K(19);r->x[1]=s[1];CALL(M(K(12)+11),2,18);s[5]=r->x[0];r->x[0]=K(20);r->x[1]=K(10);CALL(M(K(12)+11),2,19);s[4]=r->x[0];v2=M(s[0]+65);r->x[0]=K(11);r->x[1]=v2;CALL(M(K(12)+11),2,20);v2=r->x[0];r->x[0]=K(13);r->x[1]=K(10);r->x[2]=v2;CALL(M(K(14)+11),3,21);s[6]=r->x[0];r->x[0]=K(21);r->x[1]=K(20);r->x[2]=K(10);r->x[3]=s[2];CALL(M(K(1)+11),4,22);v2=r->x[0];r->x[0]=K(22);r->x[1]=v2;r->x[2]=K(20);CALL(M(K(14)+11),3,23);s[7]=r->x[0];v2=M(s[0]+65);r->x[0]=K(16);r->x[1]=v2;CALL(M(K(12)+11),2,24);v2=r->x[0];r->x[0]=K(2);r->x[1]=K(10);r->x[2]=v2;CALL(M(K(14)+11),3,25);v2=r->x[0];r->x[0]=K(17);r->x[1]=s[6];r->x[2]=s[7];r->x[3]=v2;CALL(M(K(1)+11),4,26);v2=r->x[0];r->x[0]=K(18);r->x[1]=s[5];r->x[2]=s[4];r->x[3]=v2;CALL(M(K(1)+11),4,27);s[4]=r->x[0];v2=M(s[0]+65);r->x[0]=K(23);r->x[1]=s[1];r->x[2]=v2;r->x[3]=s[2];CALL(M(K(1)+11),4,28);v2=r->x[0];r->x[0]=s[3];r->x[1]=s[4];r->x[2]=v2;JUMP(M(K(14)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,29);stuck();}stuck();}
u f717(run*r,u at){enum{base=717};u v1,v2,v3;BEGIN(96)
ENTER(96);x=r->f;k=M(x+9);s[11]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]-1);if(v1!=N){goto l2;}goto l3;
l2:;v1=M(K(2)+11);v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,2);s[2]=r->x[0];r->x[0]=K(4);CALL(M(K(5)+11),1,3);s[3]=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,4);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[4]=x+1;if(s[1]!=N){goto l5;}goto l6;
l5:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]+7);s[5]=v1;goto l7;
l6:;s[5]=N;goto l7;
l7:;if(s[5]!=N){goto l8;}goto l9;
l8:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1-1);s[6]=v1;goto l10;
l9:;v1=K(7);v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,8);v1=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(6)+11),1,9);v1=s[6];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(8);((u*)x)[1]=v1;v2=x+1;s[6]=v2;goto l10;
l10:;if(s[5]!=N){goto l12;}goto l13;
l12:;v1=K(9);r->x[0]=v1;r->x[1]=s[6];CALL(M(K(3)+11),2,10);v1=r->x[0];v1=v1;goto l14;
l13:;v1=s[2];goto l14;
l14:;if(s[5]!=N){goto l15;}goto l16;
l15:;l17:x=r->room+48;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,11);v1=s[7];goto l17;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[0]+33);r->x[0]=v2;r->x[1]=v1;CALL(M(K(11)+11),2,12);v2=r->x[0];s[7]=v2;goto l18;
l16:;s[7]=N;goto l18;
l18:;if(s[5]!=N){goto l19;}goto l20;
l19:;l21:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,13);goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;v1=M(s[0]+33);l22:x=r->room+64;if(x>BLOCK(2)){s[9]=v1;s[8]=v2;r->x[0]=(u)128ull;CALL(M(K(6)+11),1,14);v1=s[9];v2=s[8];goto l22;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->x[1]=s[6];CALL(M(K(3)+11),2,15);v1=r->x[0];s[6]=v1;goto l23;
l20:;s[6]=s[6];goto l23;
l23:;if(s[5]!=N){goto l24;}goto l25;
l24:;s[9]=N;goto l26;
l25:;v1=M(s[0]+41);r->x[0]=K(13);r->x[1]=v1;r->x[2]=K(14);CALL(M(K(15)+11),3,16);s[9]=r->x[0];l27:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,17);goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[8]=x+1;v1=M(s[0]+41);r->x[0]=K(16);r->x[1]=v1;CALL(M(K(17)+11),2,18);v1=r->x[0];v2=M(s[0]+49);r->x[0]=K(18);r->x[1]=v1;r->x[2]=v2;CALL(M(K(19)+11),3,19);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(17)+11),2,20);v1=r->x[0];l28:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(6)+11),1,21);v1=s[10];goto l28;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(20);r->x[1]=v2;CALL(M(K(17)+11),2,22);s[10]=r->x[0];l29:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,23);goto l29;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(21);o[0]=(u)528651ull;o[5]=s[8];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,24);v1=r->x[0];l30:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(6)+11),1,25);v1=s[8];goto l30;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=N;v2=x+1;r->x[0]=s[10];r->x[1]=v1;r->x[2]=v2;CALL(M(K(22)+11),3,26);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[9];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(0)+11),4,27);v1=r->x[0];l31:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(6)+11),1,28);v1=s[9];goto l31;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;s[9]=v2;goto l26;
l26:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,29);stuck();}v1=M(s[1]-1);if(v1!=N){goto l32;}goto l33;
l32:;s[8]=v1;goto l34;
l33:;v1=M(s[0]+41);r->x[0]=K(24);r->x[1]=v1;CALL(M(K(15)+11),2,30);v1=r->x[0];s[8]=v1;goto l34;
l34:;v1=K(25);r->x[0]=v1;r->x[1]=s[7];CALL(M(K(3)+11),2,31);s[7]=r->x[0];v1=M(s[0]+41);r->x[0]=K(16);r->x[1]=v1;CALL(M(K(17)+11),2,32);v1=r->x[0];v2=M(s[0]+49);r->x[0]=K(18);r->x[1]=v1;r->x[2]=v2;CALL(M(K(19)+11),3,33);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(17)+11),2,34);v1=r->x[0];l35:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(6)+11),1,35);v1=s[10];goto l35;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(20);r->x[1]=v2;CALL(M(K(17)+11),2,36);s[10]=r->x[0];l36:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,37);goto l36;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(26);o[0]=(u)528651ull;o[5]=s[4];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,38);v1=r->x[0];l37:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(6)+11),1,39);v1=s[2];goto l37;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=N;v2=x+1;r->x[0]=s[10];r->x[1]=v1;r->x[2]=v2;CALL(M(K(22)+11),3,40);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(19)+11),3,41);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[8];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,42);v1=r->x[0];l38:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(6)+11),1,43);v1=s[6];goto l38;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[8]=x+1;if(s[5]!=N){goto l39;}goto l40;
l39:;v2=N;goto l41;
l40:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,44);stuck();}v1=M(s[1]-1);if(v1!=N){goto l42;}goto l43;
l42:;s[6]=v1;goto l44;
l43:;v1=M(s[0]+41);r->x[0]=K(28);r->x[1]=v1;CALL(M(K(15)+11),2,45);v1=r->x[0];s[6]=v1;goto l44;
l44:;v1=M(s[0]+41);r->x[0]=K(29);r->x[1]=v1;r->x[2]=K(30);CALL(M(K(15)+11),3,46);v1=r->x[0];r->x[0]=K(31);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(19)+11),3,47);s[6]=r->x[0];v1=K(32);v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,48);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(22)+11),2,49);v1=r->x[0];l45:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(6)+11),1,50);v1=s[6];goto l45;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v2=v2;goto l41;
l41:;r->x[0]=s[9];r->x[1]=s[8];r->x[2]=v2;JUMP(M(K(22)+11),3);
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(33)+11),2,51);stuck();}stuck();}
u f769(run*r,u at){enum{base=769};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f775(run*r,u at){enum{base=775};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1-1);c=(v2&15)==1&&v2!=N;if(c){goto l3;}goto l4;
l3:;v2=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2-1);r->x[0]=v2;r->n=1;RETURN;
l4:;v2=M(v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f779(run*r,u at){enum{base=779};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2-1);v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f782(run*r,u at){enum{base=782};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);STORE(T,v1-1);r->x[0]=s[1];r->n=1;RETURN;
l2:;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l3;}goto l4;
l3:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l5;}goto l4;
l5:;r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l4;}goto l6;
l6:;v1=M(s[0]+41);v2=M(K(3)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(4);r->x[3]=v2;CALL(M(K(5)+11),4,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(8)+11),2);
l4:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f790(run*r,u at){enum{base=790};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v4=M(v1+33);STORE(v3,v4-1);v3=M(v1+41);v1=M(v1+33);v1=M(v1-1);{u a=v1,b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v3=s[2];v2=s[1];x=r->x[0];}}v1=x;{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);v3=s[2];v2=s[1];x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v3=s[2];v2=s[1];x=r->x[0];}}v1=x;r->x[0]=K(3);r->x[1]=v2;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f796(run*r,u at){enum{base=796};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f802(run*r,u at){enum{base=802};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v4=M(v1+33);STORE(v3,v4-1);v3=M(v1+41);v1=M(v1+33);v1=M(v1-1);{u a=v1,b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v3=s[2];v2=s[1];x=r->x[0];}}v1=x;{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);v3=s[2];v2=s[1];x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v3=s[2];v2=s[1];x=r->x[0];}}v1=x;r->x[0]=K(3);r->x[1]=v2;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f808(run*r,u at){enum{base=808};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f815(run*r,u at){enum{base=815};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f818(run*r,u at){enum{base=818};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f821(run*r,u at){enum{base=821};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f824(run*r,u at){enum{base=824};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f827(run*r,u at){enum{base=827};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f830(run*r,u at){enum{base=830};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f833(run*r,u at){enum{base=833};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f836(run*r,u at){enum{base=836};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f839(run*r,u at){enum{base=839};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f842(run*r,u at){enum{base=842};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f845(run*r,u at){enum{base=845};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f848(run*r,u at){enum{base=848};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f851(run*r,u at){enum{base=851};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f853(run*r,u at){enum{base=853};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f855(run*r,u at){enum{base=855};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)12ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f858(run*r,u at){enum{base=858};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(s[0]+((i)(u)18446744073709551610ull>>1))<<1;v1=v1>>(((i)(u)32ull>>1)&63)&~(u)1;s[1]=v1-(u)4ull;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,2);s[2]=r->x[0];s[3]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}r->x[0]=s[0];r->x[1]=s[3];CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[3];r->x[2]=v1;CALL(M(K(4)+11),3,5);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;s[3]=v1;goto l1;
l1:;{u a=s[3],b=s[1];if(!(1&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f867(run*r,u at){enum{base=867};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)26ull>>1));r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f870(run*r,u at){enum{base=870};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f872(run*r,u at){enum{base=872};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=r->fp;v1=v1+((i)(u)18446744073709289472ull>>1);M(B+((i)(u)400ull>>1))=v1;v1=M(B+((i)(u)400ull>>1));M(B+((i)(u)16ull>>1))=v1;v1=M(B+((i)(u)400ull>>1));v2=M(B+((i)(u)464ull>>1));v2=v2+((i)(u)18446744073707716608ull>>1);c=v1<v2;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->x[1]=(u)0ull;r->x[2]=(u)0ull;CALL(M(K(1)+11),3,1);goto l2;
l2:;JUMP(M(K(2)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f875(run*r,u at){enum{base=875};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=r->fp;v2=M(B+((i)(u)400ull>>1));c=v1<v2;if(c){goto l1;}goto l2;
l1:;CALL(M(K(0)+11),0,1);goto l3;
l2:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(2);y=((i(*)(void))((u*)BLOCK(5))[26])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];c=v1==(u)0ull;if(c){goto l4;}goto l3;
l4:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l5;}goto l3;
l5:;v1=M(B+((i)(u)416ull>>1));v1=(v1&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l3;
l6:;CALL(M(K(3)+11),0,4);goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f881(run*r,u at){enum{base=881};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f884(run*r,u at){enum{base=884};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f887(run*r,u at){enum{base=887};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f890(run*r,u at){enum{base=890};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f893(run*r,u at){enum{base=893};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f896(run*r,u at){enum{base=896};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f899(run*r,u at){enum{base=899};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f902(run*r,u at){enum{base=902};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f905(run*r,u at){enum{base=905};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f907(run*r,u at){enum{base=907};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f909(run*r,u at){enum{base=909};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)8ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE((u)0ull,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f912(run*r,u at){enum{base=912};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=K(0);goto l2;
l2:;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f914(run*r,u at){enum{base=914};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);goto l7;
l7:;v1=r->fp;v1=v1+((i)(u)18446744073709543424ull>>1);v2=M(B+((i)(u)400ull>>1));c=v1<v2;if(c){goto l9;}goto l10;
l9:;CALL(M(K(4)+11),0,3);goto l10;
l10:;s[2]=B;v1=M(s[0]+((i)(u)42ull>>1));c=v1==s[2];if(c){goto l11;}goto l12;
l11:;if(s[1]!=N){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1+(u)2ull;if(s[1]!=N){goto l16;}goto l17;
l16:;STORE(v1,s[0]+((i)(u)58ull>>1));goto l18;
l17:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,5);goto l18;
l12:;v1=(u)0ull;goto l19;
l19:;v2=M(s[0]+((i)(u)42ull>>1));c=v2==N;if(c){goto l20;}goto l21;
l20:;v2=({u z=s[0]+((i)(u)42ull>>1),w=swap(N,s[2],z);CARD(z);w;});c=v2==N;if(c){goto l22;}goto l21;
l22:;v1=T;goto l23;
l21:;v1=v1+(u)2ull;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,6);stuck();}}v2=x;c=v1==v2;if(c){goto l24;}goto l25;
l24:;v1=N;goto l23;
l25:;v1=v1;goto l19;
l23:;if(v1!=N){goto l18;}goto l26;
l26:;l27:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,7);goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v1=x+1;goto l28;
l28:;v2=M(s[0]+((i)(u)74ull>>1));STORE(v2,v1+7);(void)(v1);v3=({u z=s[0]+((i)(u)74ull>>1),w=swap(v2,v1,z);CARD(z);w;});c=v3==v2;if(c){goto l29;}goto l28;
l29:;v1=({u z=s[0]+((i)(u)42ull>>1),w=swap(N,s[2],z);CARD(z);w;});c=v1==N;if(c){goto l18;}goto l30;
l30:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(8);y=((i(*)(i))((u*)BLOCK(5))[31])((i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}goto l12;
l18:;v1=M(B+((i)(u)480ull>>1));v1=v1+(u)2ull;M(B+((i)(u)480ull>>1))=v1;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f924(run*r,u at){enum{base=924};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);v1=M(s[0]+((i)(u)42ull>>1));v2=B;c=v1==v2;if(c){goto l1;}goto l2;
l2:;r->x[0]=K(1);r->x[1]=s[0];CALL(M(K(2)+11),2,1);goto l1;
l1:;if(s[1]!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;c=v1==(u)0ull;if(c){goto l6;}goto l7;
l6:;v1=B;(void)(({u z=s[0]+((i)(u)42ull>>1),w=swap(v1,N,z);CARD(z);w;}));goto l8;
l8:;v1=M(s[0]+((i)(u)74ull>>1));v2=({u z=s[0]+((i)(u)74ull>>1),w=swap(v1,N,z);CARD(z);w;});c=v2==v1;if(c){goto l9;}goto l8;
l9:;s[2]=v1;goto l10;
l10:;if(s[2]!=N){goto l11;}goto l12;
l11:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}v1=M(s[2]-1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(i))((u*)BLOCK(5))[32])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[2]+7);s[2]=v1;goto l10;
l7:;if(s[1]!=N){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1-(u)2ull;if(s[1]!=N){goto l16;}goto l17;
l16:;STORE(v1,s[0]+((i)(u)58ull>>1));goto l12;
l17:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,7);goto l12;
l12:;v1=M(B+((i)(u)480ull>>1));v1=v1-(u)2ull;M(B+((i)(u)480ull>>1))=v1;v1=M(B+((i)(u)496ull>>1));c=v1==(u)0ull;if(c){goto l18;}goto l19;
l19:;v1=M(B+((i)(u)480ull>>1));c=v1==(u)0ull;if(c){goto l20;}goto l18;
l20:;CALL(M(K(7)+11),0,8);goto l18;
l18:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f934(run*r,u at){enum{base=934};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f937(run*r,u at){enum{base=937};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f940(run*r,u at){enum{base=940};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f943(run*r,u at){enum{base=943};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}STORE(v2,v1-1);v1=v1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f946(run*r,u at){enum{base=946};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}STORE(v2,v1+7);v1=v1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f949(run*r,u at){enum{base=949};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=v1==v2;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f951(run*r,u at){enum{base=951};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=v2;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f954(run*r,u at){enum{base=954};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f956(run*r,u at){enum{base=956};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f958(run*r,u at){enum{base=958};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&255)==9;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f960(run*r,u at){enum{base=960};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==7;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f962(run*r,u at){enum{base=962};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==N||SYMBOL(v1);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f964(run*r,u at){enum{base=964};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(0)+11),1,1);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f967(run*r,u at){enum{base=967};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f969(run*r,u at){enum{base=969};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f973(run*r,u at){enum{base=973};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f977(run*r,u at){enum{base=977};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f981(run*r,u at){enum{base=981};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f985(run*r,u at){enum{base=985};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f988(run*r,u at){enum{base=988};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f992(run*r,u at){enum{base=992};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f997(run*r,u at){enum{base=997};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f1000(run*r,u at){enum{base=1000};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1002(run*r,u at){enum{base=1002};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1004(run*r,u at){enum{base=1004};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1006(run*r,u at){enum{base=1006};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1008(run*r,u at){enum{base=1008};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f1011(run*r,u at){enum{base=1011};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=(v1&15)<<1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1013(run*r,u at){enum{base=1013};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=v1&~(u)15;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1015(run*r,u at){enum{base=1015};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=v1&~(u)1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1017(run*r,u at){enum{base=1017};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v1=M(v1+((i)v2>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1019(run*r,u at){enum{base=1019};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];STORE(v1,v2+((i)v3>>1));r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1021(run*r,u at){enum{base=1021};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1026(run*r,u at){enum{base=1026};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1031(run*r,u at){enum{base=1031};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1036(run*r,u at){enum{base=1036};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1041(run*r,u at){enum{base=1041};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1046(run*r,u at){enum{base=1046};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1051(run*r,u at){enum{base=1051};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1056(run*r,u at){enum{base=1056};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1061(run*r,u at){enum{base=1061};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1067(run*r,u at){enum{base=1067};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1073(run*r,u at){enum{base=1073};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1079(run*r,u at){enum{base=1079};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1085(run*r,u at){enum{base=1085};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1091(run*r,u at){enum{base=1091};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1097(run*r,u at){enum{base=1097};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1103(run*r,u at){enum{base=1103};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1109(run*r,u at){enum{base=1109};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1115(run*r,u at){enum{base=1115};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1121(run*r,u at){enum{base=1121};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1127(run*r,u at){enum{base=1127};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1133(run*r,u at){enum{base=1133};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1139(run*r,u at){enum{base=1139};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1145(run*r,u at){enum{base=1145};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1151(run*r,u at){enum{base=1151};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1157(run*r,u at){enum{base=1157};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2-1);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}STORE(v1,v2-1);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1162(run*r,u at){enum{base=1162};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2-1);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}STORE(v1,v2-1);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1167(run*r,u at){enum{base=1167};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}STORE(v1,v2-1);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1172(run*r,u at){enum{base=1172};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}STORE(v1,v2-1);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1177(run*r,u at){enum{base=1177};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2-1);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}STORE(v1,v2+7);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1182(run*r,u at){enum{base=1182};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2-1);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}STORE(v1,v2+7);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1187(run*r,u at){enum{base=1187};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}STORE(v1,v2+7);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1192(run*r,u at){enum{base=1192};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}STORE(v1,v2+7);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1197(run*r,u at){enum{base=1197};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}STORE(s[0],v1-1);(void)(v1);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f1201(run*r,u at){enum{base=1201};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}STORE(s[0],v1+7);(void)(v1);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f1205(run*r,u at){enum{base=1205};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1211(run*r,u at){enum{base=1211};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2+7);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,4);stuck();}STORE(v1,v2-1);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f1217(run*r,u at){enum{base=1217};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,6);stuck();}stuck();}
u f1224(run*r,u at){enum{base=1224};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2+7);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,5);stuck();}STORE(v1,v2-1);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f1231(run*r,u at){enum{base=1231};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,7);stuck();}stuck();}
u f1239(run*r,u at){enum{base=1239};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2+7);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,6);stuck();}STORE(v1,v2-1);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,7);stuck();}stuck();}
u f1247(run*r,u at){enum{base=1247};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)12ull;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f1249(run*r,u at){enum{base=1249};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(K(0)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=(u)12ull;r->x[2]=v2;JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f1252(run*r,u at){enum{base=1252};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)14ull;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f1254(run*r,u at){enum{base=1254};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(K(0)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=(u)14ull;r->x[2]=v2;JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f1257(run*r,u at){enum{base=1257};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)16ull;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f1259(run*r,u at){enum{base=1259};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(K(0)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=(u)16ull;r->x[2]=v2;JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f1262(run*r,u at){enum{base=1262};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)18ull;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f1264(run*r,u at){enum{base=1264};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(K(0)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=(u)18ull;r->x[2]=v2;JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f1267(run*r,u at){enum{base=1267};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}STORE(v1,v2-1);(void)(v2);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1272(run*r,u at){enum{base=1272};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;s[1]=v2;CALL(M(K(0)+11),0,1);v1=s[0];v2=s[1];}c=v1==(u)0ull;if(c){goto l2;}goto l3;
l3:;if(v2!=N){goto l4;}goto l2;
l2:;r->x[0]=v2;r->n=1;RETURN;
l4:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(v2+7);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);v2=s[1];x=r->x[0];}}v1=x;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f1277(run*r,u at){enum{base=1277};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f1281(run*r,u at){enum{base=1281};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}STORE(s[0],v1-1);(void)(v1);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f1285(run*r,u at){enum{base=1285};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=(u)2ull;goto l2;
l2:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(0)+11),2,1);v1=r->x[0];{u t0=v1,t1=s[0];v1=t0;v2=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){s[0]=v1;s[1]=v2;CALL(M(K(1)+11),0,2);v1=s[0];v2=s[1];}c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l5:;r->x[0]=v2;r->n=1;RETURN;
l4:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v2+7);v1=M(v1+7);{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f1290(run*r,u at){enum{base=1290};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=(u)0ull,t2=v1;v1=t0;v2=t1;v3=t2;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;s[1]=v2;s[2]=v3;CALL(M(K(0)+11),0,1);v1=s[0];v2=s[1];v3=s[2];}if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=v2;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1+7);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[2]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);v1=s[0];v3=s[2];x=r->x[0];}}v2=x;if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=v2;r->n=1;RETURN;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(v1+7);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);v3=s[2];v1=s[0];x=r->x[0];}}v2=x;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v3=M(v3+7);if(v1!=N){goto l6;}goto l7;
l6:;c=v1==v3;if(c){goto l8;}goto l7;
l8:;r->x[0]=N;r->n=1;RETURN;
l7:;{u t0=v1,t1=v2,t2=v3;v1=t0;v2=t1;v3=t2;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,7);stuck();}stuck();}
u f1298(run*r,u at){enum{base=1298};u v1,v2,v3,v4,v5,v6;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=v2;r->n=1;RETURN;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v3=M(v1-1);l3:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[0]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(2)+11),1,2);v3=s[2];v1=s[0];v2=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=N;v4=x+1;{u t0=v1,t1=v4;v3=t0;v1=t1;}goto l4;
l4:;if(r->sp<BLOCK(1)){s[2]=v3;s[0]=v1;s[3]=v4;s[1]=v2;CALL(M(K(3)+11),0,3);v3=s[2];v1=s[0];v4=s[3];v2=s[1];}if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v3=M(v3+7);c=(v3&15)==1&&v3!=N;if(c){goto l5;}goto l6;
l6:;STORE(v2,v1+7);(void)(v1);r->x[0]=v4;r->n=1;RETURN;
l5:;v5=M(v3-1);l7:x=r->room+16;if(x>BLOCK(2)){s[4]=v5;s[0]=v1;s[2]=v3;s[3]=v4;s[1]=v2;r->x[0]=32;CALL(M(K(2)+11),1,5);v5=s[4];v1=s[0];v3=s[2];v4=s[3];v2=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=N;v6=x+1;STORE(v6,v1+7);(void)(v1);{u t0=v3,t1=v6;v3=t0;v1=t1;}goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f1305(run*r,u at){enum{base=1305};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[9]=r->x[0];if(s[9]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;v1=M(s[9]+7);if(v1!=N){goto l3;}goto l4;
l4:;v1=M(s[9]-1);r->x[0]=v1;r->n=1;RETURN;
l3:;v1=M(s[9]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1+7);if(v1!=N){goto l5;}goto l6;
l6:;v1=M(s[9]-1);v2=M(s[9]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(3)+11),2);
l5:;r->x[0]=s[9];CALL(M(K(4)+11),1,4);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(v1+7);{u t0=v1,t1=v2;s[9]=t0;s[10]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,7);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v2=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}s[11]=M(s[9]+7);r->x[0]=v2;r->x[1]=s[10];CALL(M(K(3)+11),2,10);v2=r->x[0];{u t0=s[11],t1=v2;s[9]=t0;s[10]=t1;}goto l7;
l7:;if(s[9]!=N){goto l8;}goto l9;
l9:;r->x[0]=s[10];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,11);stuck();}stuck();}
u f1317(run*r,u at){enum{base=1317};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=N,t2=N;s[9]=t0;s[10]=t1;s[11]=t2;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[12]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[13]=M(s[9]+7);if(s[12]!=N){goto l3;}goto l4;
l3:;if(s[10]!=N){goto l5;}goto l6;
l5:;r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(3)+11),2,6);stuck();}STORE(s[12],v1+7);(void)(v1);v1=s[11];goto l7;
l6:;v1=s[12];goto l7;
l7:;{u t0=s[12],t1=v1;v1=t0;v2=t1;}goto l8;
l4:;{u t0=s[10],t1=s[11];v1=t0;v2=t1;}goto l8;
l8:;{u t0=s[13],t1=v1,t2=v2;s[9]=t0;s[10]=t1;s[11]=t2;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l9;
l9:;r->x[0]=s[11];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f1325(run*r,u at){enum{base=1325};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[0]=v1;s[1]=v2;CALL(M(K(0)+11),0,1);v1=s[0];v2=s[1];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v4=M(v1+7);l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;s[3]=v4;r->x[0]=32;CALL(M(K(3)+11),1,4);v2=s[1];v3=s[2];v4=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v5=x+1;{u t0=v4,t1=v5;v1=t0;v2=t1;}goto l1;
l1:;if(v1!=N){goto l2;}goto l4;
l4:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f1331(run*r,u at){enum{base=1331};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;s[1]=v2;CALL(M(K(0)+11),0,1);v1=s[0];v2=s[1];}if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=v2;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v3=M(v1+7);if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(2)+11),2,3);stuck();}STORE(v2,v1+7);(void)(v1);{u t0=v3,t1=v1;v1=t0;v2=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f1336(run*r,u at){enum{base=1336};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=v1;r->n=1;RETURN;
l1:;v2=M(v1-1);l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v3=x+1;{u t0=v1,t1=v3;v2=t0;v1=t1;}goto l4;
l4:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;s[2]=v3;CALL(M(K(1)+11),0,2);v2=s[1];v1=s[0];v3=s[2];}v2=M(v2+7);c=(v2&15)==1&&v2!=N;if(c){goto l5;}goto l6;
l6:;STORE(v2,v1+7);(void)(v1);r->x[0]=v3;r->n=1;RETURN;
l5:;v4=M(v2-1);l7:x=r->room+16;if(x>BLOCK(2)){s[3]=v4;s[0]=v1;s[1]=v2;s[2]=v3;r->x[0]=32;CALL(M(K(0)+11),1,3);v4=s[3];v1=s[0];v2=s[1];v3=s[2];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=N;v5=x+1;STORE(v5,v1+7);(void)(v1);{u t0=v2,t1=v5;v2=t0;v1=t1;}goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1341(run*r,u at){enum{base=1341};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(0)+11),1,2);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1346(run*r,u at){enum{base=1346};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=K(0);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f1348(run*r,u at){enum{base=1348};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1-1);v3=M(v1+7);l3:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;r->x[0]=v4;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f1351(run*r,u at){enum{base=1351};u v1,v2,v3,v4,v5;BEGIN(128)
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
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;{u t0=(u)0ull,t1=N;v1=t0;v3=t1;}goto l18;
l19:;if(r->sp<BLOCK(1)){s[12]=v3;s[11]=v1;s[10]=v2;CALL(M(K(2)+11),0,6);v3=s[12];v1=s[11];v2=s[10];}l20:x=r->room+16;if(x>BLOCK(2)){s[12]=v3;s[11]=v1;s[10]=v2;r->x[0]=32;CALL(M(K(6)+11),1,7);v3=s[12];v1=s[11];v2=s[10];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[13]=v4;s[10]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);v4=s[13];v2=s[10];x=r->x[0];}}v5=x;{u t0=v5,t1=v4;v1=t0;v3=t1;}goto l18;
l18:;{u a=v1,b=s[9];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[11]=v1;s[12]=v3;s[10]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);v1=s[11];v3=s[12];v2=s[10];x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l21;
l21:;r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f1362(run*r,u at){enum{base=1362};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=(u)2ull;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u t0=v1,t1=N,t2=s[0];s[0]=t0;s[1]=t1;s[2]=t2;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;r->x[0]=s[1];JUMP(M(K(4)+11),1);
l4:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v2=M(s[2]+7);l6:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(7)+11),1,7);v1=s[3];v2=s[2];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v3=x+1;{u a=s[0],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[4]=v3;s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,8);v3=s[4];v2=s[2];x=r->x[0];}}v1=x;{u t0=v1,t1=v3,t2=v2;s[0]=t0;s[1]=t1;s[2]=t2;}goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f1372(run*r,u at){enum{base=1372};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v2=v2;goto l2;}goto bad;
l1:;v2=(u)2ull;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f1374(run*r,u at){enum{base=1374};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;s[1]=v2;CALL(M(K(0)+11),0,1);v1=s[0];v2=s[1];}c=(v1&15)==1&&v1!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=v2;r->n=1;RETURN;
l2:;v1=M(v1+7);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f1378(run*r,u at){enum{base=1378};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}c=s[1]==s[0];if(c){goto l2;}goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l2;
l2:;c=s[1]==s[0];if(c){goto l5;}goto l6;
l5:;v1=N;goto l7;
l6:;v1=s[1];goto l7;
l7:;r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(1)+11),2);
l4:;v1=M(s[1]-1);v2=M(s[1]+7);l8:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[3];v2=s[1];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v3=x+1;{u t0=v2,t1=v3;s[1]=t0;s[2]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f1382(run*r,u at){enum{base=1382};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v2=v2;goto l1;
l1:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[1];v1=s[0];}{u a=v1,b=v2;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;r->x[0]=T;r->n=1;RETURN;
l3:;c=(v2&15)==1&&v2!=N;if(c){goto l4;}goto l5;
l5:;r->x[0]=N;r->n=1;RETURN;
l4:;v2=M(v2+7);v2=v2;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f1386(run*r,u at){enum{base=1386};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;s[2]=v3;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];v3=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v4=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[3]=v4;r->x[0]=32;CALL(M(K(0)+11),1,2);v3=s[2];v4=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=v3;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f1390(run*r,u at){enum{base=1390};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v3=v3;goto l2;}goto bad;
l1:;v3=N;goto l2;
l2:;l3:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=N;s[3]=x+1;l4:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v2=s[1];v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->x[1]=v1;r->x[2]=v2;CALL(M(K(2)+11),3,3);v1=M(s[3]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1395(run*r,u at){enum{base=1395};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;v3=M(v1+33);v3=M(v3-1);l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[3]=v4;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,2);v3=s[2];v4=s[3];v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=v3;v2=x+1;v3=M(v1+33);STORE(v2,v3-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f1399(run*r,u at){enum{base=1399};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];c=s[1]==N||SYMBOL(s[1]);if(c){goto l1;}goto l2;
l1:;if(s[1]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l4:;v1=N;goto l5;
l5:;s[1]=v1;goto l6;
l2:;s[1]=s[1];goto l6;
l6:;if(s[3]!=N){goto l7;}goto l8;
l7:;c=s[3]==K(1);if(c){goto l8;}goto l9;
l8:;v1=N;goto l10;
l9:;r->x[0]=s[3];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l10;
l10:;if(s[2]!=N){goto l11;}goto l12;
l11:;if(v1!=N){goto l13;}goto l14;
l13:;l15:x=r->room+64;if(x>BLOCK(2)){s[3]=v1;r->x[0]=(u)128ull;CALL(M(K(3)+11),1,3);v1=s[3];goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[0];o[7]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
l14:;l16:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(3)+11),1,4);goto l16;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
l12:;if(s[1]!=N){goto l17;}goto l18;
l17:;v2=M(K(6)+11);c=s[1]==v2;if(c){goto l18;}goto l19;
l18:;if(v1!=N){goto l20;}goto l21;
l20:;l22:x=r->room+64;if(x>BLOCK(2)){s[3]=v1;r->x[0]=(u)128ull;CALL(M(K(3)+11),1,5);v1=s[3];goto l22;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=s[0];o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
l21:;l23:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(3)+11),1,6);goto l23;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
l19:;v2=M(K(9)+11);c=s[1]==v2;if(c){goto l24;}goto l25;
l24:;if(v1!=N){goto l26;}goto l27;
l26:;l28:x=r->room+64;if(x>BLOCK(2)){s[3]=v1;r->x[0]=(u)128ull;CALL(M(K(3)+11),1,7);v1=s[3];goto l28;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)528651ull;o[5]=s[0];o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
l27:;l29:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(3)+11),1,8);goto l29;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
l25:;if(v1!=N){goto l30;}goto l31;
l30:;l32:x=r->room+64;if(x>BLOCK(2)){s[3]=v1;r->x[0]=(u)128ull;CALL(M(K(3)+11),1,9);v1=s[3];goto l32;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[0];o[7]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
l31:;l33:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(3)+11),1,10);goto l33;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,11);stuck();}stuck();}
u f1411(run*r,u at){enum{base=1411};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[0]=M(v1+33);s[1]=M(v1+41);v1=M(v1+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;CALL(r->f,1,2);v2=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=s[1];r->x[1]=v2;CALL(r->f,2,4);v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f1417(run*r,u at){enum{base=1417};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v1=M(v1+41);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=v2;CALL(r->f,2,2);v3=r->x[0];if(v3!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f1421(run*r,u at){enum{base=1421};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[0]=M(v1+33);v1=M(v1+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;CALL(r->f,1,2);v2=r->x[0];{u a=s[0],b=v2;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1426(run*r,u at){enum{base=1426};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);{u a=v1,b=v2;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f1429(run*r,u at){enum{base=1429};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[0]=M(v1+33);v1=M(v1+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;CALL(r->f,1,2);v2=r->x[0];c=s[0]==v2;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f1433(run*r,u at){enum{base=1433};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);c=v1==v2;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1435(run*r,u at){enum{base=1435};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[0]=M(v1+33);s[1]=M(v1+41);v1=M(v1+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;CALL(r->f,1,2);v2=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=s[1];r->x[1]=v2;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1440(run*r,u at){enum{base=1440};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v1=M(v1+41);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=v2;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f1443(run*r,u at){enum{base=1443};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if(v2!=N){goto l1;}goto l2;
l1:;l3:x=r->room+64;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v1;o[6]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f1446(run*r,u at){enum{base=1446};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[0]=M(v1+33);v1=M(v1+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;CALL(r->f,1,2);v2=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=v2;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f1451(run*r,u at){enum{base=1451};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f1454(run*r,u at){enum{base=1454};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;CALL(r->f,1,2);v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f1458(run*r,u at){enum{base=1458};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v2=v2;goto l1;
l1:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[1];v1=s[0];}if(v2!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v3=M(v2-1);c=v3==v1;if(c){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v2+7);v2=v2;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1463(run*r,u at){enum{base=1463};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v2=v2;goto l1;
l1:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[1];v1=s[0];}if(v2!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v3=M(v2-1);{u a=v3,b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(v2+7);v2=v2;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f1469(run*r,u at){enum{base=1469};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v2=v2;goto l1;
l1:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[1];v1=s[0];}if(v2!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v3=M(v2-1);if(v3!=N){goto l4;}goto l5;
l4:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v4=M(v3-1);c=v4==v1;if(c){goto l6;}goto l5;
l6:;r->x[0]=v3;r->n=1;RETURN;
l5:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(v2+7);v2=v2;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f1475(run*r,u at){enum{base=1475};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v2=v2;goto l1;
l1:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[1];v1=s[0];}if(v2!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v3=M(v2-1);if(v3!=N){goto l4;}goto l5;
l4:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v4=M(v3-1);{u a=v4,b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){s[1]=v2;s[0]=v1;s[2]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v2=s[1];v1=s[0];v3=s[2];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l5;
l6:;r->x[0]=v3;r->n=1;RETURN;
l5:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v2+7);v2=v2;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f1482(run*r,u at){enum{base=1482};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[1]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(2)+11),2,3);stuck();}}r->x[0]=v1;CALL(r->f,1,4);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=s[1];r->n=1;RETURN;
l5:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[1]+7);s[1]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f1489(run*r,u at){enum{base=1489};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;if(v4!=N){goto l36;}goto l37;
l37:;if(v2!=N){goto l36;}goto l38;
l38:;if(v1!=N){goto l36;}goto l39;
l36:;r->x[0]=s[9];r->x[1]=v4;r->x[2]=v2;r->x[3]=v1;CALL(M(K(8)+11),4,6);v2=r->x[0];r->x[0]=v2;r->x[1]=s[10];JUMP(M(K(9)+11),2);
l39:;r->x[0]=s[9];r->x[1]=s[10];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f1497(run*r,u at){enum{base=1497};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;r->x[0]=s[9];r->x[1]=v2;CALL(M(K(6)+11),2,6);v2=r->x[0];r->x[0]=v2;r->x[1]=s[10];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f1505(run*r,u at){enum{base=1505};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;r->x[0]=s[9];r->x[1]=v2;CALL(M(K(6)+11),2,6);v2=r->x[0];r->x[0]=v2;CALL(M(K(7)+11),1,7);v2=r->x[0];r->x[0]=v2;r->x[1]=s[10];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f1514(run*r,u at){enum{base=1514};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];s[2]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[2]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[3]=M(s[2]-1);if(s[3]!=N){goto l4;}goto l5;
l4:;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(2)+11),2,3);stuck();}}r->x[0]=s[3];CALL(r->f,1,4);v1=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(2)+11),2,5);stuck();}}r->x[0]=v1;CALL(r->f,1,6);v1=r->x[0];if(v1!=N){goto l6;}goto l5;
l6:;r->x[0]=s[3];r->n=1;RETURN;
l5:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v1=M(s[2]+7);s[2]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f1523(run*r,u at){enum{base=1523};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;if(v4!=N){goto l36;}goto l37;
l37:;if(v2!=N){goto l36;}goto l38;
l38:;if(v1!=N){goto l36;}goto l39;
l36:;r->x[0]=s[9];r->x[1]=v4;r->x[2]=v2;r->x[3]=v1;CALL(M(K(8)+11),4,6);v2=r->x[0];v4=M(K(9)+11);r->x[0]=v2;r->x[1]=s[10];r->x[2]=v4;JUMP(M(K(10)+11),3);
l39:;r->x[0]=s[9];r->x[1]=s[10];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,7);stuck();}stuck();}
u f1531(run*r,u at){enum{base=1531};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;r->x[0]=s[9];r->x[1]=v2;CALL(M(K(6)+11),2,6);v2=r->x[0];v1=M(K(7)+11);r->x[0]=v2;r->x[1]=s[10];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f1539(run*r,u at){enum{base=1539};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;r->x[0]=s[9];r->x[1]=v2;CALL(M(K(6)+11),2,6);v2=r->x[0];r->x[0]=v2;CALL(M(K(7)+11),1,7);v2=r->x[0];v1=M(K(8)+11);r->x[0]=v2;r->x[1]=s[10];r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f1548(run*r,u at){enum{base=1548};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[9];r->x[1]=v4;r->x[2]=v2;r->x[3]=v1;CALL(M(K(8)+11),4,6);v2=r->x[0];v4=M(K(9)+11);r->x[0]=v2;r->x[1]=s[10];r->x[2]=v4;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f1556(run*r,u at){enum{base=1556};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;r->x[0]=s[9];r->x[1]=v2;CALL(M(K(6)+11),2,6);v2=r->x[0];v1=M(K(7)+11);r->x[0]=v2;r->x[1]=s[10];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f1564(run*r,u at){enum{base=1564};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;s[14]=N;goto l29;
l28:;s[14]=v4;goto l29;
l29:;v4=(u)0x29;c=v2==v4;if(c){goto l30;}goto l31;
l30:;s[12]=N;goto l32;
l31:;s[12]=v2;goto l32;
l32:;v2=(u)0x29;c=v1==v2;if(c){goto l33;}goto l34;
l33:;s[11]=N;goto l35;
l34:;s[11]=v1;goto l35;
l35:;if(s[14]!=N){goto l36;}goto l37;
l37:;if(s[12]!=N){goto l36;}goto l38;
l38:;if(s[11]!=N){goto l36;}goto l39;
l36:;if(s[11]!=N){goto l40;}goto l41;
l40:;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}}r->x[0]=s[9];CALL(r->f,1,7);v1=r->x[0];v1=v1;goto l42;
l41:;v1=s[9];goto l42;
l42:;r->x[0]=v1;r->x[1]=s[14];r->x[2]=s[12];r->x[3]=s[11];CALL(M(K(10)+11),4,8);v1=r->x[0];r->x[0]=v1;r->x[1]=s[10];CALL(M(K(11)+11),2,9);v1=r->x[0];v1=v1;goto l43;
l39:;r->x[0]=s[9];r->x[1]=s[10];CALL(M(K(12)+11),2,10);v1=r->x[0];v1=v1;goto l43;
l43:;if(v1!=N){goto l44;}goto l45;
l44:;r->x[0]=s[10];r->n=1;RETURN;
l45:;l46:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(13)+11),1,11);goto l46;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=s[10];v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,12);stuck();}stuck();}
u f1577(run*r,u at){enum{base=1577};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;s[14]=N;goto l29;
l28:;s[14]=v4;goto l29;
l29:;v4=(u)0x29;c=v2==v4;if(c){goto l30;}goto l31;
l30:;s[12]=N;goto l32;
l31:;s[12]=v2;goto l32;
l32:;v2=(u)0x29;c=v1==v2;if(c){goto l33;}goto l34;
l33:;s[11]=N;goto l35;
l34:;s[11]=v1;goto l35;
l35:;if(s[14]!=N){goto l36;}goto l37;
l37:;if(s[12]!=N){goto l36;}goto l38;
l38:;if(s[11]!=N){goto l36;}goto l39;
l36:;s[13]=N;goto l40;
l39:;s[13]=T;goto l40;
l40:;{u t0=s[9],t1=N;s[9]=t0;s[15]=t1;}goto l41;
l42:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,6);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}s[16]=M(s[9]-1);if(s[13]!=N){goto l43;}goto l44;
l43:;r->x[0]=s[16];r->x[1]=s[10];CALL(M(K(10)+11),2,8);v1=r->x[0];v1=v1;goto l45;
l44:;if(s[11]!=N){goto l46;}goto l47;
l46:;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(9)+11),2,9);stuck();}}r->x[0]=s[16];CALL(r->f,1,10);v1=r->x[0];v1=v1;goto l48;
l47:;v1=s[16];goto l48;
l48:;r->x[0]=v1;r->x[1]=s[14];r->x[2]=s[12];r->x[3]=s[11];CALL(M(K(12)+11),4,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[10];CALL(M(K(13)+11),2,12);v1=r->x[0];v1=v1;goto l45;
l45:;if(v1!=N){goto l49;}goto l50;
l49:;l51:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(14)+11),1,13);goto l51;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[16];((u*)x)[1]=s[15];v1=x+1;v1=v1;goto l52;
l50:;v1=s[15];goto l52;
l52:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(8);CALL(M(K(9)+11),2,14);stuck();}v2=M(s[9]+7);{u t0=v2,t1=v1;s[9]=t0;s[15]=t1;}goto l41;
l41:;if(s[9]!=N){goto l42;}goto l53;
l53:;r->x[0]=s[15];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,15);stuck();}stuck();}
u f1593(run*r,u at){enum{base=1593};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v4;r->x[4]=K(4);r->x[5]=v2;r->x[6]=K(5);r->x[7]=v1;JUMP(M(K(8)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f1600(run*r,u at){enum{base=1600};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;s[14]=N;goto l29;
l28:;s[14]=v4;goto l29;
l29:;v4=(u)0x29;c=v2==v4;if(c){goto l30;}goto l31;
l30:;s[12]=N;goto l32;
l31:;s[12]=v2;goto l32;
l32:;v2=(u)0x29;c=v1==v2;if(c){goto l33;}goto l34;
l33:;s[11]=N;goto l35;
l34:;s[11]=v1;goto l35;
l35:;if(s[14]!=N){goto l36;}goto l37;
l37:;if(s[12]!=N){goto l36;}goto l38;
l38:;if(s[11]!=N){goto l36;}goto l39;
l36:;s[13]=N;goto l40;
l39:;s[13]=T;goto l40;
l40:;{u t0=s[9],t1=N;s[9]=t0;s[15]=t1;}goto l41;
l42:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,6);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}s[16]=M(s[9]-1);if(s[13]!=N){goto l43;}goto l44;
l43:;r->x[0]=s[16];r->x[1]=s[10];CALL(M(K(10)+11),2,8);v1=r->x[0];v1=v1;goto l45;
l44:;if(s[11]!=N){goto l46;}goto l47;
l46:;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(9)+11),2,9);stuck();}}r->x[0]=s[16];CALL(r->f,1,10);v1=r->x[0];v1=v1;goto l48;
l47:;v1=s[16];goto l48;
l48:;r->x[0]=v1;r->x[1]=s[14];r->x[2]=s[12];r->x[3]=s[11];CALL(M(K(12)+11),4,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[10];CALL(M(K(13)+11),2,12);v1=r->x[0];v1=v1;goto l45;
l45:;if(v1!=N){goto l49;}goto l50;
l49:;v1=s[15];goto l51;
l50:;l52:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(14)+11),1,13);goto l52;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[16];((u*)x)[1]=s[15];v1=x+1;v1=v1;goto l51;
l51:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(8);CALL(M(K(9)+11),2,14);stuck();}v2=M(s[9]+7);{u t0=v2,t1=v1;s[9]=t0;s[15]=t1;}goto l41;
l41:;if(s[9]!=N){goto l42;}goto l53;
l53:;r->x[0]=s[15];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,15);stuck();}stuck();}
u f1616(run*r,u at){enum{base=1616};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v4;r->x[4]=K(4);r->x[5]=v2;r->x[6]=K(5);r->x[7]=v1;JUMP(M(K(8)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f1623(run*r,u at){enum{base=1623};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v4;r->x[4]=K(4);r->x[5]=v2;r->x[6]=K(5);r->x[7]=v1;CALL(M(K(8)+11),8,6);v2=r->x[0];r->x[0]=v2;r->x[1]=s[10];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,7);stuck();}stuck();}
u f1631(run*r,u at){enum{base=1631};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v4;r->x[4]=K(4);r->x[5]=v2;r->x[6]=K(5);r->x[7]=v1;JUMP(M(K(8)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f1638(run*r,u at){enum{base=1638};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;s[14]=N;goto l29;
l28:;s[14]=v4;goto l29;
l29:;v4=(u)0x29;c=v2==v4;if(c){goto l30;}goto l31;
l30:;s[12]=N;goto l32;
l31:;s[12]=v2;goto l32;
l32:;v2=(u)0x29;c=v1==v2;if(c){goto l33;}goto l34;
l33:;s[11]=N;goto l35;
l34:;s[11]=v1;goto l35;
l35:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(3);r->x[3]=s[14];r->x[4]=K(4);r->x[5]=s[12];r->x[6]=K(5);r->x[7]=s[11];CALL(M(K(8)+11),8,6);s[13]=r->x[0];r->x[0]=s[10];r->x[1]=s[9];r->x[2]=K(3);r->x[3]=s[14];r->x[4]=K(4);r->x[5]=s[12];r->x[6]=K(5);r->x[7]=s[11];CALL(M(K(8)+11),8,7);v1=r->x[0];r->x[0]=s[13];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f1647(run*r,u at){enum{base=1647};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v4;r->x[4]=K(4);r->x[5]=v2;r->x[6]=K(5);r->x[7]=v1;CALL(M(K(8)+11),8,6);v2=r->x[0];if(v2!=N){goto l36;}goto l37;
l36:;r->x[0]=N;r->n=1;RETURN;
l37:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f1655(run*r,u at){enum{base=1655};u v1,v2,v3,v4;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=r->x[2];s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)6ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[12],t2=s[13],t3=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[19],t1=s[18],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[19],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[19]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[19];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[19];goto l23;
l23:;{u t0=v1,t1=s[18];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[17];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[16]+(u)4ull;c=(i)v4<(i)s[15];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[12],t1=s[13],t2=s[14];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[10];r->x[1]=v4;r->x[2]=v2;r->x[3]=v1;CALL(M(K(8)+11),4,6);v2=r->x[0];r->x[0]=s[9];r->x[1]=v2;r->x[2]=s[11];JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,7);stuck();}stuck();}
u f1663(run*r,u at){enum{base=1663};u v1,v2;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=r->x[2];s[12]=(u)0x29;s[13]=s[8];c=(i)(u)6ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[12];s[14]=t0;s[15]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[15]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[15];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[15];goto l11;
l11:;v2=s[14]+(u)4ull;c=(i)v2<(i)s[13];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[14]=t0;s[15]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[12];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;r->x[0]=s[10];r->x[1]=v2;CALL(M(K(6)+11),2,6);v2=r->x[0];r->x[0]=s[9];r->x[1]=v2;r->x[2]=s[11];JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f1671(run*r,u at){enum{base=1671};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=s[2];CALL(r->f,1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=(s[2]&15)==1&&s[2]!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[2];r->n=1;RETURN;
l3:;v1=M(s[2]-1);r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(2)+11),3,3);s[3]=r->x[0];v1=M(s[2]+7);r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(2)+11),3,4);v1=r->x[0];v2=M(s[2]-1);c=s[3]==v2;if(c){goto l5;}goto l6;
l5:;v2=M(s[2]+7);c=v1==v2;if(c){goto l7;}goto l6;
l7:;r->x[0]=s[2];r->n=1;RETURN;
l6:;l8:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(3)+11),1,5);v1=s[0];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f1678(run*r,u at){enum{base=1678};u v1,v2,v3,v4;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=r->x[2];s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)6ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[12],t2=s[13],t3=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[19],t1=s[18],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[19],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[19]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[19];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[19];goto l23;
l23:;{u t0=v1,t1=s[18];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[17];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[16]+(u)4ull;c=(i)v4<(i)s[15];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[12],t1=s[13],t2=s[14];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[10];r->x[1]=v4;r->x[2]=v2;r->x[3]=v1;CALL(M(K(8)+11),4,6);v2=r->x[0];r->x[0]=s[9];r->x[1]=v2;r->x[2]=s[11];JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,7);stuck();}stuck();}
u f1686(run*r,u at){enum{base=1686};u v1,v2;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=r->x[2];s[12]=(u)0x29;s[13]=s[8];c=(i)(u)6ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[12];s[14]=t0;s[15]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[15]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[15];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[15];goto l11;
l11:;v2=s[14]+(u)4ull;c=(i)v2<(i)s[13];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[14]=t0;s[15]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[12];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;l18:x=r->room+48;if(x>BLOCK(2)){s[12]=v2;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,6);v2=s[12];goto l18;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[9];r->x[1]=v1;r->x[2]=s[11];r->x[3]=K(3);r->x[4]=v2;JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f1694(run*r,u at){enum{base=1694};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;CALL(r->f,1,2);v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f1698(run*r,u at){enum{base=1698};u v1,v2;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=r->x[2];s[12]=(u)0x29;s[13]=s[8];c=(i)(u)6ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[12];s[14]=t0;s[15]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[15]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[15];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[15];goto l11;
l11:;v2=s[14]+(u)4ull;c=(i)v2<(i)s[13];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[14]=t0;s[15]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[12];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=s[11];r->x[3]=K(3);r->x[4]=v2;JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f1705(run*r,u at){enum{base=1705};u v1,v2;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=r->x[2];s[12]=(u)0x29;s[13]=s[8];c=(i)(u)6ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[12];s[14]=t0;s[15]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[15]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[15];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[15];goto l11;
l11:;v2=s[14]+(u)4ull;c=(i)v2<(i)s[13];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[14]=t0;s[15]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[12];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=s[11];r->x[3]=K(3);r->x[4]=v2;JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f1712(run*r,u at){enum{base=1712};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=s[10];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f1718(run*r,u at){enum{base=1718};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=s[10];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f1724(run*r,u at){enum{base=1724};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;l18:x=r->room+48;if(x>BLOCK(2)){s[11]=v2;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,6);v2=s[11];goto l18;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v2;JUMP(M(K(8)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f1732(run*r,u at){enum{base=1732};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;CALL(r->f,1,2);v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f1736(run*r,u at){enum{base=1736};u v1,v2,v3,v4,v5;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=N;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;l36:x=r->room+16;if(x>BLOCK(2)){s[12]=v2;s[14]=v4;s[11]=v1;r->x[0]=32;CALL(M(K(8)+11),1,6);v2=s[12];v4=s[14];v1=s[11];goto l36;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l37:x=r->room+80;if(x>BLOCK(2)){s[12]=v2;s[14]=v4;s[11]=v1;s[13]=v3;r->x[0]=(u)160ull;CALL(M(K(8)+11),1,7);v2=s[12];v4=s[14];v1=s[11];v3=s[13];goto l37;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)659723ull;o[5]=v1;o[6]=v4;o[7]=v2;o[8]=s[9];o[9]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v5=x+7;STORE(v5,v3-1);v3=M(v3-1);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,8);stuck();}}r->x[0]=s[10];JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,9);stuck();}stuck();}
u f1746(run*r,u at){enum{base=1746};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=s[1];CALL(r->f,1,2);v1=r->x[0];v1=v1;goto l3;
l2:;v1=s[1];goto l3;
l3:;v2=M(s[0]+41);v3=M(s[0]+49);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=N;CALL(M(K(2)+11),4,3);v2=r->x[0];v1=M(s[0]+57);v3=M(K(3)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(4)+11),3,4);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
l5:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l6;}goto l7;
l7:;r->x[0]=s[1];r->n=1;RETURN;
l6:;v1=M(s[0]+65);v1=M(v1-1);v2=M(s[1]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}}r->x[0]=v2;CALL(r->f,1,7);s[2]=r->x[0];v1=M(s[0]+65);v1=M(v1-1);v2=M(s[1]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}}r->x[0]=v2;CALL(r->f,1,9);v1=r->x[0];l8:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(6)+11),1,10);v1=s[1];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,11);stuck();}stuck();}
u f1758(run*r,u at){enum{base=1758};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v1=M(K(6)+11);s[11]=v1;goto l17;
l16:;s[11]=v2;goto l17;
l17:;c=(s[9]&15)==1&&s[9]!=N;if(c){goto l18;}goto l19;
l18:;c=(s[10]&15)==1&&s[10]!=N;if(c){goto l20;}goto l21;
l20:;v2=M(s[9]-1);v1=M(s[10]-1);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(3);r->x[3]=s[11];CALL(M(K(7)+11),4,6);v2=r->x[0];if(v2!=N){goto l22;}goto l23;
l22:;v2=M(s[9]+7);v1=M(s[10]+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(3);r->x[3]=s[11];JUMP(M(K(7)+11),4);
l23:;r->x[0]=N;r->n=1;RETURN;
l21:;r->x[0]=N;r->n=1;RETURN;
l19:;c=(s[10]&15)==1&&s[10]!=N;if(c){goto l24;}goto l25;
l24:;r->x[0]=N;r->n=1;RETURN;
l25:;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}}r->x[0]=s[9];r->x[1]=s[10];JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f1767(run*r,u at){enum{base=1767};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v3=v3;goto l2;}goto bad;
l1:;v3=N;goto l2;
l2:;v1=v1;goto l3;
l3:;if(r->sp<BLOCK(1)){s[2]=v1;s[1]=v3;s[0]=v2;CALL(M(K(0)+11),0,1);v1=s[2];v3=s[1];v2=s[0];}if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=v3;r->n=1;RETURN;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v4=M(v1-1);c=v4==v2;if(c){goto l6;}goto l7;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v4=M(v1+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v4=M(v4-1);r->x[0]=v4;r->n=1;RETURN;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(v1+7);v1=v1;goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,7);stuck();}stuck();}
u f1775(run*r,u at){enum{base=1775};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){s[1]=v2;s[3]=v4;s[2]=v3;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[1];v4=s[3];v3=s[2];v1=s[0];}if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v5=M(v4-1);c=v5==v2;if(c){goto l3;}goto l4;
l3:;if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v5=M(v4+7);if((v5&15)!=1||v5==N){r->x[0]=v5;r->x[1]=K(3);CALL(M(K(2)+11),2,4);stuck();}STORE(v3,v5-1);(void)(v5);r->x[0]=v1;r->n=1;RETURN;
l4:;if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v5=M(v4+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v5=M(v5+7);v4=v5;goto l1;
l1:;if(v4!=N){goto l2;}goto l5;
l5:;r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f1783(run*r,u at){enum{base=1783};u v1,v2,v3,v4,v5,v6;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u t0=v1,t1=N;v3=t0;v4=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[1]=v2;s[2]=v3;s[3]=v4;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[1];v3=s[2];v4=s[3];v1=s[0];}if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v5=M(v3-1);c=v5==v2;if(c){goto l3;}goto l4;
l3:;if(v4!=N){goto l5;}goto l6;
l5:;if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v5=M(v4+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v6=M(v3+7);if((v6&15)!=1){r->x[0]=v6;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v6=M(v6+7);if((v5&15)!=1||v5==N){r->x[0]=v5;r->x[1]=K(3);CALL(M(K(2)+11),2,6);stuck();}STORE(v6,v5+7);(void)(v5);v5=v1;goto l7;
l6:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v5=M(v3+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v5=M(v5+7);v5=v5;goto l7;
l7:;r->x[0]=v5;r->x[1]=T;r->n=2;RETURN;
l4:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}v5=M(v3+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v5=M(v5+7);{u t0=v5,t1=v3;v3=t0;v4=t1;}goto l1;
l1:;if(v3!=N){goto l2;}goto l8;
l8:;r->x[0]=v1;r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,11);stuck();}stuck();}
u f1795(run*r,u at){enum{base=1795};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,2);v1=r->x[0];s[1]=(r->n>1?r->x[1]:N);v2=M(K(2)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}}r->x[0]=v1;r->x[1]=s[0];CALL(r->f,2,4);r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f1801(run*r,u at){enum{base=1801};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[1];r->n=3;RETURN;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v1=M(v1+7);s[1]=v1;goto l1;
l1:;if(s[1]!=N){goto l2;}goto l5;
l5:;r->x[0]=N;r->x[1]=N;r->x[2]=N;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,9);stuck();}stuck();}
u f1811(run*r,u at){enum{base=1811};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v2=v2;goto l1;
l1:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[1];v1=s[0];}c=(v2&15)==1&&v2!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
l2:;v3=M(v2-1);c=v3==v1;if(c){goto l4;}goto l5;
l4:;v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v3=M(v3-1);r->x[0]=v3;r->x[1]=v2;r->n=2;RETURN;
l5:;v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v2+7);v2=v2;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f1816(run*r,u at){enum{base=1816};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];s[0]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[0]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=K(3);r->x[1]=s[0];CALL(M(K(4)+11),2,3);goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);s[0]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f1823(run*r,u at){enum{base=1823};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=s[1];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[2]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[2]+7);c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l5:;r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,3);goto l4;
l4:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(s[2]-1);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l7:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(s[2]-1);c=v1==K(6);if(c){goto l6;}goto l8;
l8:;r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,7);v1=r->x[0];if(v1!=N){goto l6;}goto l9;
l9:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v1=M(s[2]-1);r->x[0]=K(8);r->x[1]=v1;r->x[2]=s[0];CALL(M(K(4)+11),3,9);goto l6;
l6:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v1=M(v1+7);s[2]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,12);stuck();}stuck();}
u f1836(run*r,u at){enum{base=1836};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[11]=r->x[0];r->x[0]=s[9];CALL(M(K(1)+11),1,2);s[9]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[12]=x+1;if(s[11]!=N){goto l2;}goto l3;
l3:;s[13]=s[10];goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if(s[13]!=N){goto l5;}goto l6;
l6:;v1=M(s[12]-1);r->x[0]=v1;JUMP(M(K(4)+11),1);
l5:;if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[13]-1);r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,6);stuck();}}r->x[0]=v1;CALL(r->f,1,7);v1=r->x[0];v2=M(s[12]-1);l7:x=r->room+16;if(x>BLOCK(2)){s[15]=v2;s[14]=v1;r->x[0]=32;CALL(M(K(2)+11),1,8);v2=s[15];v1=s[14];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[12]-1);if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}v2=M(s[13]+7);s[13]=v2;goto l4;
l2:;v2=M(s[11]+7);if(v2!=N){goto l8;}goto l9;
l9:;v2=M(s[11]-1);{u t0=s[10],t1=v2;s[15]=t0;s[13]=t1;}goto l10;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,10);}if(s[15]!=N){goto l11;}goto l12;
l11:;if(s[13]!=N){goto l13;}goto l12;
l12:;v2=M(s[12]-1);r->x[0]=v2;JUMP(M(K(4)+11),1);
l13:;if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}v2=M(s[15]-1);if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}v1=M(s[13]-1);r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,13);stuck();}}r->x[0]=v2;r->x[1]=v1;CALL(r->f,2,14);v2=r->x[0];v1=M(s[12]-1);l14:x=r->room+16;if(x>BLOCK(2)){s[16]=v1;s[14]=v2;r->x[0]=32;CALL(M(K(2)+11),1,15);v1=s[16];v2=s[14];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[12]-1);if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}v1=M(s[15]+7);if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(5);CALL(M(K(6)+11),2,17);stuck();}v2=M(s[13]+7);{u t0=v1,t1=v2;s[15]=t0;s[13]=t1;}goto l10;
l8:;l15:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,18);goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=s[11];v1=x+1;l16:x=r->room+48;if(x>BLOCK(2)){s[13]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,19);v1=s[13];goto l16;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[12];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[9];r->x[1]=v1;r->x[2]=v2;CALL(M(K(9)+11),3,20);v1=M(s[12]-1);r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,21);stuck();}stuck();}
u f1858(run*r,u at){enum{base=1858};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;v3=M(v1+33);STORE(v4,v3-1);r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f1861(run*r,u at){enum{base=1861};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];s[2]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=N;r->x[1]=s[2];CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
l3:;v1=M(K(2)+11);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,3);v1=r->x[0];x=v1;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(6)+11),0,5);stuck();}CALL(r->f0,r->n,6);v1=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}}r->x[0]=v1;CALL(r->f,1,8);v1=M(K(7)+11);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,9);v1=r->x[0];s[2]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f1872(run*r,u at){enum{base=1872};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];s[2]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=N;r->x[1]=s[2];CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
l3:;x=s[2];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(4)+11),0,4);stuck();}CALL(r->f0,r->n,5);v1=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}}r->x[0]=v1;CALL(r->f,1,7);v1=M(K(5)+11);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(6)+11),2,8);v1=r->x[0];s[2]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f1882(run*r,u at){enum{base=1882};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[11]=r->x[0];r->x[0]=s[9];CALL(M(K(1)+11),1,2);s[9]=r->x[0];if(s[11]!=N){goto l1;}goto l2;
l1:;l3:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=s[11];v1=x+1;v2=K(3);r->x[0]=s[9];r->x[1]=v1;r->x[2]=v2;CALL(M(K(4)+11),3,4);goto l4;
l2:;s[11]=s[10];goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,5);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,7);stuck();}s[12]=M(s[11]+7);r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(7)+11),2,8);stuck();}}r->x[0]=v1;CALL(r->f,1,9);s[11]=s[12];goto l5;
l5:;if(s[11]!=N){goto l6;}goto l4;
l4:;r->x[0]=s[10];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f1893(run*r,u at){enum{base=1893};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1895(run*r,u at){enum{base=1895};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[11]=M(K(1)+11);v2=M(K(2)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=s[10];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(5)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];x=v1;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(5)+11),0,6);stuck();}CALL(r->f0,r->n,7);RETURN;
l2:;r->x[0]=s[9];CALL(M(K(6)+11),1,8);s[9]=r->x[0];{u t0=s[10],t1=N,t2=N;s[10]=t0;s[11]=t1;s[12]=t2;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,9);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(8);CALL(M(K(4)+11),2,10);stuck();}v1=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(8);CALL(M(K(4)+11),2,11);stuck();}s[13]=M(s[10]+7);r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}}r->x[0]=v1;CALL(r->f,1,13);s[14]=r->x[0];if(s[14]!=N){goto l5;}goto l6;
l5:;if(s[11]!=N){goto l7;}goto l8;
l7:;r->x[0]=s[11];CALL(M(K(9)+11),1,14);v1=r->x[0];if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(4)+11),2,15);stuck();}STORE(s[14],v1+7);(void)(v1);v1=s[12];goto l9;
l8:;v1=s[14];goto l9;
l9:;{u t0=s[14],t1=v1;v1=t0;v2=t1;}goto l10;
l6:;{u t0=s[11],t1=s[12];v1=t0;v2=t1;}goto l10;
l10:;{u t0=s[13],t1=v1,t2=v2;s[10]=t0;s[11]=t1;s[12]=t2;}goto l3;
l3:;if(s[10]!=N){goto l4;}goto l11;
l11:;r->x[0]=s[12];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,16);stuck();}stuck();}
u f1912(run*r,u at){enum{base=1912};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[10];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[11]=x+1;l2:x=r->room+48;if(x>BLOCK(2)){s[10]=v1;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);v1=s[10];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[9];r->x[1]=v1;r->x[2]=v2;CALL(M(K(3)+11),3,4);v1=M(s[11]-1);r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f1918(run*r,u at){enum{base=1918};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;v3=M(v1+33);STORE(v4,v3-1);r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f1921(run*r,u at){enum{base=1921};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];v1=K(1);r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v1;CALL(M(K(2)+11),3,2);v1=M(s[10]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f1925(run*r,u at){enum{base=1925};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1927(run*r,u at){enum{base=1927};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];s[10]=M(K(1)+11);v2=M(K(2)+11);((u*)(B+0x8000))[0]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(5)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];x=v1;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(5)+11),0,6);stuck();}CALL(r->f0,r->n,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f1936(run*r,u at){enum{base=1936};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f1938(run*r,u at){enum{base=1938};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f1941(run*r,u at){enum{base=1941};u v1,v2;BEGIN(96)
ENTER(96);x=r->f;k=M(x+9);s[11]=k;s[9]=x;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(s[9]+33);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(3)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f1947(run*r,u at){enum{base=1947};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f1950(run*r,u at){enum{base=1950};u v1;BEGIN(96)
ENTER(96);x=r->f;k=M(x+9);s[11]=k;s[9]=x;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=M(s[9]+33);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f1953(run*r,u at){enum{base=1953};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(v1+7);if(v2!=N){goto l1;}goto l2;
l2:;v2=M(v1-1);v1=v2;goto l3;
l1:;v2=M(K(1)+11);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];v1=v1;goto l3;
l3:;x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(4)+11),0,6);stuck();}CALL(r->f0,r->n,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f1962(run*r,u at){enum{base=1962};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(3)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f1968(run*r,u at){enum{base=1968};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f1971(run*r,u at){enum{base=1971};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f1973(run*r,u at){enum{base=1973};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;{u t0=s[0],t1=(u)0ull;v1=t0;v2=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){s[1]=v1;s[2]=v2;CALL(M(K(1)+11),0,2);v1=s[1];v2=s[2];}if(v1!=N){goto l6;}goto l7;
l7:;r->x[0]=v2;r->n=1;RETURN;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);v1=s[1];x=r->x[0];}}v2=x;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l5;
l4:;r->x[0]=s[0];JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f1979(run*r,u at){enum{base=1979};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[0]&15)==1;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=K(3);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(4)+11),3,3);RETURN;
l2:;{u a=s[0],b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f1985(run*r,u at){enum{base=1985};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];c=(s[1]&15)==1;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(0)+11),2,1);v1=r->x[0];if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}STORE(s[0],v1-1);(void)(v1);goto l3;
l2:;{u a=s[0],b=s[1],d=s[2];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(3)+11),3,3);x=r->x[0];}}goto l3;
l3:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f1990(run*r,u at){enum{base=1990};u v1,v2,v3,v4,v5,v6,v7,v8;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];c=(s[0]&15)==1;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(0)+11),2,1);v1=r->x[0];if(s[2]!=N){goto l3;}goto l4;
l3:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[3];x=r->x[0];}}v2=x;{u t0=(u)0ull,t1=N,t2=v1;v3=t0;v4=t1;v5=t2;}goto l5;
l6:;if(r->sp<BLOCK(1)){s[7]=v5;s[6]=v4;s[5]=v3;s[4]=v2;CALL(M(K(2)+11),0,3);v5=s[7];v4=s[6];v3=s[5];v2=s[4];}if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v6=M(v5-1);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v7=M(v5+7);l7:x=r->room+16;if(x>BLOCK(2)){s[6]=v4;s[8]=v6;s[5]=v3;s[9]=v7;s[4]=v2;r->x[0]=32;CALL(M(K(5)+11),1,6);v4=s[6];v6=s[8];v3=s[5];v7=s[9];v2=s[4];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v6;((u*)x)[1]=v4;v8=x+1;{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[10]=v8;s[9]=v7;s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);v8=s[10];v7=s[9];v2=s[4];x=r->x[0];}}v6=x;{u t0=v6,t1=v8,t2=v7;v3=t0;v4=t1;v5=t2;}goto l5;
l5:;{u a=v3,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v3;s[6]=v4;s[7]=v5;s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);v3=s[5];v4=s[6];v5=s[7];v2=s[4];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l8;
l8:;v3=v4;goto l9;
l4:;{u t0=v1,t1=N;v5=t0;v3=t1;}goto l10;
l11:;if(r->sp<BLOCK(1)){s[7]=v5;s[5]=v3;CALL(M(K(2)+11),0,9);v5=s[7];v3=s[5];}if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}v1=M(v5-1);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}v2=M(v5+7);l12:x=r->room+16;if(x>BLOCK(2)){s[5]=v3;s[3]=v1;s[4]=v2;r->x[0]=32;CALL(M(K(5)+11),1,12);v3=s[5];v1=s[3];v2=s[4];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v3;v4=x+1;{u t0=v2,t1=v4;v5=t0;v3=t1;}goto l10;
l10:;if(v5!=N){goto l11;}goto l13;
l13:;v3=v3;goto l9;
l9:;r->x[0]=v3;JUMP(M(K(8)+11),1);
l2:;if(s[2]!=N){goto l14;}goto l15;
l14:;v3=s[2];goto l16;
l15:;r->x[0]=s[0];CALL(M(K(9)+11),1,13);v3=r->x[0];v3=v3;goto l16;
l16:;{u a=v3,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,14);x=r->x[0];}}v3=x;{u t0=v3,t1=N;v3=t0;v2=t1;}goto l17;
l17:;if(r->sp<BLOCK(1)){s[2]=v3;s[4]=v2;CALL(M(K(2)+11),0,15);v3=s[2];v2=s[4];}{u a=v3,b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v3;s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,16);v3=s[2];v2=s[4];x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;r->x[0]=v2;r->n=1;RETURN;
l19:;{u a=s[0],b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[4]=v2;s[2]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,17);v2=s[4];v3=s[2];x=r->x[0];}}v5=x;l20:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[5]=v5;s[2]=v3;r->x[0]=32;CALL(M(K(5)+11),1,18);v2=s[4];v5=s[5];v3=s[2];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v2;v1=x+1;{u a=v3,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,19);v1=s[7];x=r->x[0];}}v3=x;{u t0=v3,t1=v1;v3=t0;v2=t1;}goto l17;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,20);stuck();}stuck();}
u f2011(run*r,u at){enum{base=2011};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(0)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)14ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[1];JUMP(M(K(2)+11),1);
l4:;r->x[0]=s[1];JUMP(M(K(3)+11),1);
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[1];JUMP(M(K(5)+11),1);
l6:;r->x[0]=s[0];CALL(M(K(6)+11),1,4);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l8:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;r->x[0]=v1;CALL(M(K(7)+11),1,5);v1=r->x[0];if(v1!=N){goto l9;}goto l7;
l9:;s[2]=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;r->x[0]=v1;CALL(M(K(7)+11),1,6);v1=r->x[0];v1=s[1]<<(((i)v1>>1)&63);r->x[0]=s[2];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(8)+11),3);
l7:;r->x[0]=s[0];CALL(M(K(9)+11),1,7);v1=r->x[0];r->x[0]=s[1];r->x[1]=K(10);r->x[2]=v1;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f2020(run*r,u at){enum{base=2020};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[1]&15)==1;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];{u t0=s[0],t1=(u)0ull;v2=t0;v3=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){s[0]=v2;s[2]=v3;s[1]=v1;CALL(M(K(2)+11),0,3);v2=s[0];v3=s[2];v1=s[1];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v4=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v5=M(v2+7);{u a=v4,b=v1,d=v3;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[2]=v3;s[3]=v5;s[1]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(5)+11),3,6);v3=s[2];v5=s[3];v1=s[1];x=r->x[0];}}{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v5;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);v5=s[3];v1=s[1];x=r->x[0];}}v4=x;{u t0=v5,t1=v4;v2=t0;v3=t1;}goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l5:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f2029(run*r,u at){enum{base=2029};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;v1=M(s[0]+((i)(u)38ull>>1));v1=s[1]+v1;v2=M(s[0]+((i)(u)22ull>>1));goto l4;
l3:;r->x[0]=s[0];r->x[1]=s[1];r->n=2;RETURN;
l4:;{u t0=v2,t1=v1;s[0]=t0;s[1]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f2033(run*r,u at){enum{base=2033};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;c=!(s[1]&1);if(c){goto l3;}goto l4;
l3:;c=(i)(u)18446744073709551614ull<(i)s[1];if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)6ull>>1));v1=v1;goto l9;
l8:;v1=M(s[0]+((i)(u)6ull>>1));v1=v1;goto l9;
l9:;c=!(v1&1);if(c){goto l10;}goto l11;
l10:;v2=s[1]+s[2];c=(i)v1<(i)v2;if(c){goto l12;}goto l13;
l12:;r->x[0]=N;r->n=1;RETURN;
l13:;r->x[0]=T;r->n=1;RETURN;
l11:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f2037(run*r,u at){enum{base=2037};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==(u)14ull;if(c){goto l1;}goto l2;
l2:;c=v1==(u)20ull;if(c){goto l1;}goto l3;
l1:;r->x[0]=(u)0ull;r->n=1;RETURN;
l3:;c=v1==(u)22ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=(u)2ull;r->n=1;RETURN;
l5:;c=v1==(u)16ull;if(c){goto l6;}goto l7;
l7:;c=v1==(u)24ull;if(c){goto l6;}goto l8;
l8:;c=v1==(u)28ull;if(c){goto l6;}goto l9;
l6:;r->x[0]=(u)4ull;r->n=1;RETURN;
l9:;c=v1==(u)26ull;if(c){goto l10;}goto l11;
l11:;c=v1==(u)30ull;if(c){goto l10;}goto l12;
l10:;r->x[0]=(u)6ull;r->n=1;RETURN;
l12:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f2039(run*r,u at){enum{base=2039};u v1,v2,v3,v4,v5,v6,v7;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];c=(i)(u)254ull<(i)s[4];if(c){goto l1;}goto l2;
l1:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i,i,i))((u*)BLOCK(5))[127])((i)s[0]>>1,(i)s[1]>>1,(i)s[2]>>1,(i)s[3]>>1,(i)s[4]>>1);r->x[0]=(u)y<<1;r->n=1;}r->x[0]=s[0];r->n=1;RETURN;
l2:;v1=s[1]+(u)22ull;v2=s[3]+(u)22ull;v3=s[4]-(u)14ull;c=s[0]==s[2];if(c){goto l3;}goto l4;
l3:;c=(i)v2<(i)v1;if(c){goto l5;}goto l4;
l5:;v4=s[4];goto l6;
l6:;if(r->sp<BLOCK(1)){s[6]=v4;s[3]=v2;s[1]=v1;CALL(M(K(0)+11),0,2);v4=s[6];v2=s[3];v1=s[1];}c=(i)v4<(i)(u)8ull;if(c){goto l7;}goto l8;
l8:;v5=v4-(u)8ull;v6=v2+v5;v6=(u)*(volatile uint32_t*)(s[2]+((i)v6>>1))<<1;v7=v1+v5;*(volatile uint32_t*)(s[0]+((i)v7>>1))=((i)v6>>1);v4=v5;goto l6;
l7:;v6=v4;goto l9;
l9:;if(r->sp<BLOCK(1)){s[6]=v6;s[3]=v2;s[1]=v1;CALL(M(K(0)+11),0,3);v6=s[6];v2=s[3];v1=s[1];}c=v6==(u)0ull;if(c){goto l10;}goto l11;
l11:;v6=v6-(u)2ull;v5=v2+v6;v5=(u)*(volatile uint8_t*)(s[2]+((i)v5>>1))<<1;v4=v1+v6;*(volatile uint8_t*)(s[0]+((i)v4>>1))=((i)v5>>1);v6=v6;goto l9;
l4:;v5=(u)0ull;goto l12;
l12:;if(r->sp<BLOCK(1)){s[6]=v5;s[5]=v3;s[3]=v2;s[1]=v1;CALL(M(K(0)+11),0,4);v5=s[6];v3=s[5];v2=s[3];v1=s[1];}c=(i)v5<(i)v3;if(c){goto l13;}goto l14;
l13:;v6=v2+v5;v6=(u)*(volatile uint32_t*)(s[2]+((i)v6>>1))<<1;v4=v1+v5;*(volatile uint32_t*)(s[0]+((i)v4>>1))=((i)v6>>1);v6=v5+(u)8ull;v4=v2+v6;v4=(u)*(volatile uint32_t*)(s[2]+((i)v4>>1))<<1;v7=v1+v6;*(volatile uint32_t*)(s[0]+((i)v7>>1))=((i)v4>>1);v4=v6+(u)8ull;v5=v4;goto l12;
l14:;v5=v5;goto l15;
l15:;if(r->sp<BLOCK(1)){s[6]=v5;s[3]=v2;s[1]=v1;CALL(M(K(0)+11),0,5);v5=s[6];v2=s[3];v1=s[1];}c=v5==s[4];if(c){goto l10;}goto l16;
l16:;v3=v2+v5;v3=(u)*(volatile uint8_t*)(s[2]+((i)v3>>1))<<1;v4=v1+v5;*(volatile uint8_t*)(s[0]+((i)v4>>1))=((i)v3>>1);v5=v5+(u)2ull;v5=v5;goto l15;
l10:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,6);stuck();}stuck();}
u f2046(run*r,u at){enum{base=2046};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=5)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];s[1]=r->x[3];s[2]=r->x[4];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);s[3]=r->x[0];s[4]=(r->n>1?r->x[1]:N);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,2);s[1]=r->x[0];s[0]=(r->n>1?r->x[1]:N);s[5]=(u)*(volatile uint8_t*)(s[3]+((i)(u)18446744073709551608ull>>1))<<1;s[6]=(u)*(volatile uint8_t*)(s[1]+((i)(u)18446744073709551608ull>>1))<<1;r->x[0]=s[5];CALL(M(K(1)+11),1,3);v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l1:;c=s[5]==s[6];if(c){goto l3;}goto l2;
l3:;v1=s[4]<<(((i)v2>>1)&63);v3=s[0]<<(((i)v2>>1)&63);v2=s[2]<<(((i)v2>>1)&63);r->x[0]=s[3];r->x[1]=v1;r->x[2]=s[1];r->x[3]=v3;r->x[4]=v2;CALL(M(K(2)+11),5,4);goto l4;
l2:;c=s[3]==s[1];if(c){goto l5;}goto l6;
l5:;c=(i)s[0]<(i)s[4];if(c){goto l7;}goto l6;
l7:;v3=s[2];goto l8;
l8:;if(r->sp<BLOCK(1)){s[7]=v3;CALL(M(K(3)+11),0,5);v3=s[7];}c=v3==(u)0ull;if(c){goto l4;}goto l9;
l9:;s[7]=v3-(u)2ull;v3=s[0]+s[7];r->x[0]=s[1];r->x[1]=v3;CALL(M(K(4)+11),2,6);v3=r->x[0];v1=s[4]+s[7];r->x[0]=v3;r->x[1]=s[3];r->x[2]=v1;CALL(M(K(5)+11),3,7);v3=s[7];goto l8;
l6:;c=s[5]==(u)12ull;if(c){goto l10;}goto l11;
l10:;c=s[6]==(u)12ull;if(c){goto l12;}goto l11;
l12:;v3=(u)0ull;goto l13;
l13:;if(r->sp<BLOCK(1)){s[7]=v3;CALL(M(K(3)+11),0,8);v3=s[7];}c=v3==s[2];if(c){goto l4;}goto l14;
l14:;v1=s[0]+v3;v1=v1<<(((i)(u)6ull>>1)&63);v1=(u)22ull+v1;v1=M(s[1]+((i)v1>>1));v2=s[4]+v3;v2=v2<<(((i)(u)6ull>>1)&63);v2=(u)22ull+v2;STORE(v1,s[3]+((i)v2>>1));v3=v3+(u)2ull;v3=v3;goto l13;
l11:;c=s[5]==(u)16ull;if(c){goto l15;}goto l16;
l15:;c=s[6]==(u)14ull;if(c){goto l17;}goto l16;
l17:;v3=(u)0ull;goto l18;
l18:;if(r->sp<BLOCK(1)){s[6]=v3;CALL(M(K(3)+11),0,9);v3=s[6];}c=v3==s[2];if(c){goto l4;}goto l19;
l19:;v1=s[0]+v3;v1=(u)22ull+v1;v1=(u)*(volatile uint8_t*)(s[1]+((i)v1>>1))<<1;v2=s[4]+v3;v2=v2<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[3]+((i)v2>>1))=((i)v1>>1);v3=v3+(u)2ull;v3=v3;goto l18;
l16:;s[6]=(u)0ull;goto l20;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,10);}c=s[6]==s[2];if(c){goto l4;}goto l21;
l21:;v3=s[0]+s[6];r->x[0]=s[1];r->x[1]=v3;CALL(M(K(4)+11),2,11);v3=r->x[0];v1=s[4]+s[6];r->x[0]=v3;r->x[1]=s[3];r->x[2]=v1;CALL(M(K(5)+11),3,12);v3=s[6]+(u)2ull;s[6]=v3;goto l20;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,13);stuck();}stuck();}
u f2060(run*r,u at){enum{base=2060};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[2]=v1;goto l2;}goto bad;
l1:;s[2]=N;goto l2;
l2:;c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(0)+11),3);
l4:;if(s[2]!=N){goto l5;}goto l6;
l5:;s[2]=s[2];goto l7;
l6:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];s[2]=v1;goto l7;
l7:;{u a=(u)0ull,b=s[1];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;{u a=s[1],b=s[2];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;v1=N;goto l12;
l11:;v1=T;goto l12;
l12:;v1=v1;goto l13;
l8:;v1=N;goto l13;
l13:;if(v1!=N){goto l14;}goto l15;
l14:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}v1=x;s[2]=v1;goto l17;
l15:;r->x[0]=K(4);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[0];CALL(M(K(5)+11),4,7);v1=r->x[0];s[2]=v1;goto l17;
l17:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(6)+11),2,8);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=(u)0ull;r->x[2]=s[0];r->x[3]=s[1];r->x[4]=s[2];CALL(M(K(7)+11),5,9);r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f2071(run*r,u at){enum{base=2071};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];v3=r->x[3];if(r->n==3){goto l1;}if(r->n==4){v3=v3;goto l2;}goto bad;
l1:;v3=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(0);r->x[3]=v2;r->x[4]=K(1);r->x[5]=v3;CALL(M(K(2)+11),6,1);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f2074(run*r,u at){enum{base=2074};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(0)+11),1);
l2:;r->x[0]=s[0];r->x[1]=(u)0ull;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f2076(run*r,u at){enum{base=2076};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1;if(c){goto l1;}goto l2;
l1:;{u t0=s[0],t1=N;v1=t0;v2=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){s[1]=v1;s[2]=v2;CALL(M(K(0)+11),0,1);v1=s[1];v2=s[2];}if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=v2;r->n=1;RETURN;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v3=M(v1-1);l6:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[3]=v3;s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v2=s[2];v3=s[3];v1=s[1];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v4=x+1;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(v1+7);{u t0=v1,t1=v4;v1=t0;v2=t1;}goto l3;
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=s[3];CALL(M(K(5)+11),2,6);v4=r->x[0];v1=(u)0ull;goto l7;
l8:;if(r->sp<BLOCK(1)){s[2]=v1;s[1]=v4;CALL(M(K(0)+11),0,7);v1=s[2];v4=s[1];}{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;s[1]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);v1=s[2];v4=s[1];x=r->x[0];}}v3=x;{u a=v3,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;s[1]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);v1=s[2];v4=s[1];x=r->x[0];}}v3=x;{u a=s[0],b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[2]=v1;s[1]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);v1=s[2];v4=s[1];x=r->x[0];}}v3=x;{u a=v3,b=v4,d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[2]=v1;s[1]=v4;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(8)+11),3,11);v1=s[2];v4=s[1];x=r->x[0];}}{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);v4=s[1];x=r->x[0];}}v3=x;v1=v3;goto l7;
l7:;{u a=v1,b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v1;s[1]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,13);v1=s[2];v4=s[1];x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f2091(run*r,u at){enum{base=2091};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=N;JUMP(M(K(0)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}v1=x;{u t0=(u)0ull,t1=v1;v1=t0;v2=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){s[1]=v1;s[2]=v2;CALL(M(K(3)+11),0,3);v1=s[1];v2=s[2];}{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v1;s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);v1=s[1];v2=s[2];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;r->x[0]=s[0];r->n=1;RETURN;
l4:;{u a=s[0],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[1]=v1;s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);v1=s[1];v2=s[2];x=r->x[0];}}v3=x;{u a=s[0],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[3]=v3;s[1]=v1;s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);v3=s[3];v1=s[1];v2=s[2];x=r->x[0];}}v4=x;{u a=v4,b=s[0],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[3]=v3;s[1]=v1;s[2]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(6)+11),3,7);v3=s[3];v1=s[1];v2=s[2];x=r->x[0];}}{u a=v3,b=s[0],d=v2;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[1]=v1;s[2]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(6)+11),3,8);v1=s[1];v2=s[2];x=r->x[0];}}{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);v2=s[2];x=r->x[0];}}v1=x;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,10);v1=s[3];x=r->x[0];}}v2=x;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f2103(run*r,u at){enum{base=2103};u v1,v2,v3,v4;BEGIN(144)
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
l24:;s[11]=N;goto l26;
l25:;s[11]=v1;goto l26;
l26:;c=(s[9]&15)==1;if(c){goto l27;}goto l28;
l27:;r->x[0]=s[13];r->x[1]=s[9];CALL(M(K(7)+11),2,6);v1=r->x[0];{u t0=v1,t1=s[13];v1=t0;v3=t1;}goto l29;
l30:;if(r->sp<BLOCK(1)){s[12]=v1;s[14]=v3;CALL(M(K(2)+11),0,7);v1=s[12];v3=s[14];}if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}STORE(s[10],v1-1);(void)(v1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(9)+11),2,9);stuck();}v2=M(v1+7);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,10);v2=s[15];x=r->x[0];}}v4=x;{u t0=v2,t1=v4;v1=t0;v3=t1;}goto l29;
l29:;if(v1!=N){goto l31;}goto l32;
l31:;if(s[11]!=N){goto l33;}goto l30;
l33:;{u a=v3,b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[12]=v1;s[14]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,11);v1=s[12];v3=s[14];x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l32;
l32:;r->x[0]=s[9];r->n=1;RETURN;
l28:;if(s[11]!=N){goto l34;}goto l35;
l34:;s[14]=s[11];goto l36;
l35:;r->x[0]=s[9];CALL(M(K(13)+11),1,12);v3=r->x[0];s[14]=v3;goto l36;
l36:;{u a=s[14],b=s[13];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,13);x=r->x[0];}}s[11]=x;{u a=(u)0ull,b=s[11];if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l37;}goto l38;
l37:;r->x[0]=s[9];r->x[1]=s[13];r->x[2]=s[11];CALL(M(K(15)+11),3,15);v3=r->x[0];if(v3!=N){goto l39;}goto l38;
l39:;r->x[0]=s[9];r->x[1]=s[13];r->x[2]=s[11];r->x[3]=s[10];CALL(M(K(16)+11),4,16);goto l40;
l38:;v3=s[13];goto l41;
l42:;if(r->sp<BLOCK(1)){s[13]=v3;CALL(M(K(2)+11),0,17);v3=s[13];}{u a=s[10],b=s[9],d=v3;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[13]=v3;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(17)+11),3,18);v3=s[13];x=r->x[0];}}{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,19);x=r->x[0];}}v1=x;v3=v1;goto l41;
l41:;{u a=v3,b=s[14];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[13]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,20);v3=s[13];x=r->x[0];}}c=x!=N;if(c){goto l42;}goto l40;
l40:;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,21);stuck();}stuck();}
u f2125(run*r,u at){enum{base=2125};u v1,v2,v3,v4,v5,v6,v7;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];s[1]=r->x[3];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);s[2]=r->x[0];s[3]=(r->n>1?r->x[1]:N);r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(1)+11),3,2);v1=(u)*(volatile uint8_t*)(s[2]+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)12ull;if(c){goto l1;}goto l2;
l1:;v2=(u)0ull;goto l3;
l3:;if(r->sp<BLOCK(1)){s[5]=v2;CALL(M(K(2)+11),0,3);v2=s[5];}c=v2==s[0];if(c){goto l4;}goto l5;
l5:;v3=s[3]+v2;v3=v3<<(((i)(u)6ull>>1)&63);v3=(u)22ull+v3;STORE(s[1],s[2]+((i)v3>>1));v2=v2+(u)2ull;v2=v2;goto l3;
l2:;c=v1==(u)14ull;if(c){goto l6;}goto l7;
l7:;c=v1==(u)20ull;if(c){goto l6;}goto l8;
l6:;v2=(u)22ull+s[3];v2=(u)*(volatile uint8_t*)(s[2]+((i)v2>>1))<<1;v3=(u)((i)v2>>1)*(u)33686018ull;v4=s[0]-(u)6ull;v5=s[3]+(u)22ull;v6=(u)0ull;goto l9;
l9:;if(r->sp<BLOCK(1)){s[9]=v6;s[8]=v5;s[7]=v4;s[6]=v3;s[5]=v2;CALL(M(K(2)+11),0,4);v6=s[9];v5=s[8];v4=s[7];v3=s[6];v2=s[5];}c=(i)v6<(i)v4;if(c){goto l10;}goto l11;
l10:;v7=v5+v6;*(volatile uint32_t*)(s[2]+((i)v7>>1))=((i)v3>>1);v7=v6+(u)8ull;v6=v7;goto l9;
l11:;v6=v6;goto l12;
l12:;if(r->sp<BLOCK(1)){s[9]=v6;s[8]=v5;s[5]=v2;CALL(M(K(2)+11),0,5);v6=s[9];v5=s[8];v2=s[5];}c=v6==s[0];if(c){goto l4;}goto l13;
l13:;v4=v5+v6;*(volatile uint8_t*)(s[2]+((i)v4>>1))=((i)v2>>1);v6=v6+(u)2ull;v6=v6;goto l12;
l8:;c=v1==(u)16ull;if(c){goto l14;}goto l15;
l15:;c=v1==(u)24ull;if(c){goto l14;}goto l16;
l16:;c=v1==(u)28ull;if(c){goto l14;}goto l17;
l14:;v1=s[3]<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint32_t*)(s[2]+((i)v1>>1))<<1;v2=(u)0ull;goto l18;
l18:;if(r->sp<BLOCK(1)){s[5]=v2;s[4]=v1;CALL(M(K(2)+11),0,6);v2=s[5];v1=s[4];}c=v2==s[0];if(c){goto l4;}goto l19;
l19:;v5=s[3]+v2;v5=v5<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;*(volatile uint32_t*)(s[2]+((i)v5>>1))=((i)v1>>1);v2=v2+(u)2ull;v2=v2;goto l18;
l17:;s[4]=(u)0ull;goto l20;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,7);}c=s[4]==s[0];if(c){goto l4;}goto l21;
l21:;v1=s[3]+s[4];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(1)+11),3,8);v1=s[4]+(u)2ull;s[4]=v1;goto l20;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,9);stuck();}stuck();}
u f2135(run*r,u at){enum{base=2135};u v1,v2,v3,v4,v5;BEGIN(176)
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
l33:;s[14]=(u)0ull;goto l35;
l34:;s[14]=v5;goto l35;
l35:;v5=(u)0x29;c=v3==v5;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v5=(u)0x29;c=v2==v5;if(c){goto l39;}goto l40;
l39:;s[12]=(u)0ull;goto l41;
l40:;s[12]=v2;goto l41;
l41:;v2=(u)0x29;c=v1==v2;if(c){goto l42;}goto l43;
l42:;s[11]=N;goto l44;
l43:;s[11]=v1;goto l44;
l44:;if(v3!=N){goto l45;}goto l46;
l45:;v3=v3;goto l47;
l46:;r->x[0]=s[9];CALL(M(K(9)+11),1,6);v3=r->x[0];v3=v3;goto l47;
l47:;{u a=v3,b=s[14];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,7);x=r->x[0];}}s[13]=x;if(s[11]!=N){goto l48;}goto l49;
l48:;v3=s[11];goto l50;
l49:;r->x[0]=s[10];CALL(M(K(9)+11),1,8);v3=r->x[0];v3=v3;goto l50;
l50:;{u a=v3,b=s[12];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,9);x=r->x[0];}}v3=x;{u a=v3,b=s[13];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[11]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,10);v3=s[11];x=r->x[0];}}c=x!=N;if(c){goto l51;}goto l52;
l51:;s[11]=v3;goto l53;
l52:;s[11]=s[13];goto l53;
l53:;c=(s[9]&15)==1;if(c){goto l54;}goto l55;
l55:;c=(s[10]&15)==1;if(c){goto l54;}goto l56;
l54:;{u a=s[12],b=s[11];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,11);x=r->x[0];}}v3=x;r->x[0]=s[10];r->x[1]=s[12];r->x[2]=v3;CALL(M(K(13)+11),3,12);s[13]=r->x[0];c=(s[9]&15)==1;if(c){goto l57;}goto l58;
l57:;r->x[0]=s[14];r->x[1]=s[9];CALL(M(K(14)+11),2,13);v3=r->x[0];{u t0=s[13],t1=v3;v3=t0;v1=t1;}goto l59;
l60:;if(r->sp<BLOCK(1)){s[15]=v3;s[16]=v1;CALL(M(K(2)+11),0,14);v3=s[15];v1=s[16];}if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(15);CALL(M(K(16)+11),2,15);stuck();}v2=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(15);CALL(M(K(16)+11),2,16);stuck();}v5=M(v3+7);if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(17);CALL(M(K(16)+11),2,17);stuck();}STORE(v2,v1-1);(void)(v1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(16)+11),2,18);stuck();}v2=M(v1+7);{u t0=v5,t1=v2;v3=t0;v1=t1;}goto l59;
l59:;if(v3!=N){goto l60;}goto l61;
l58:;{u t0=s[13],t1=s[14];v5=t0;v1=t1;}goto l62;
l63:;if(r->sp<BLOCK(1)){s[16]=v5;s[13]=v1;CALL(M(K(2)+11),0,19);v5=s[16];v1=s[13];}if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(15);CALL(M(K(16)+11),2,20);stuck();}v3=M(v5-1);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(15);CALL(M(K(16)+11),2,21);stuck();}v2=M(v5+7);{u a=v3,b=s[9],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[13]=v1;s[15]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(18)+11),3,22);v1=s[13];v2=s[15];x=r->x[0];}}{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,23);v2=s[15];x=r->x[0];}}v3=x;{u t0=v2,t1=v3;v5=t0;v1=t1;}goto l62;
l62:;if(v5!=N){goto l63;}goto l61;
l56:;{u a=s[11],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l64;}goto l65;
l64:;r->x[0]=s[9];r->x[1]=s[14];r->x[2]=s[11];CALL(M(K(20)+11),3,25);v2=r->x[0];if(v2!=N){goto l66;}goto l65;
l66:;r->x[0]=s[10];r->x[1]=s[12];r->x[2]=s[11];CALL(M(K(20)+11),3,26);v2=r->x[0];if(v2!=N){goto l67;}goto l65;
l67:;r->x[0]=s[9];r->x[1]=s[14];r->x[2]=s[10];r->x[3]=s[12];r->x[4]=s[11];CALL(M(K(21)+11),5,27);goto l61;
l65:;c=s[9]==s[10];if(c){goto l68;}goto l69;
l68:;{u a=s[14],b=s[12];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,28);x=r->x[0];}}c=x!=N;if(c){goto l70;}goto l69;
l70:;{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,29);x=r->x[0];}}v2=x;v2=v2;goto l71;
l72:;if(r->sp<BLOCK(1)){s[15]=v2;CALL(M(K(2)+11),0,30);v2=s[15];}{u a=s[14],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,31);v2=s[15];x=r->x[0];}}v1=x;{u a=s[12],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[13]=v1;s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,32);v1=s[13];v2=s[15];x=r->x[0];}}v5=x;{u a=s[10],b=v5;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[13]=v1;s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,33);v1=s[13];v2=s[15];x=r->x[0];}}v5=x;{u a=v5,b=s[9],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[15]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(18)+11),3,34);v2=s[15];x=r->x[0];}}{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,35);x=r->x[0];}}v1=x;v2=v1;goto l71;
l71:;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,36);v2=s[15];x=r->x[0];}}c=x!=N;if(c){goto l61;}goto l72;
l69:;v2=(u)0ull;goto l73;
l74:;if(r->sp<BLOCK(1)){s[15]=v2;CALL(M(K(2)+11),0,37);v2=s[15];}{u a=s[14],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,38);v2=s[15];x=r->x[0];}}v1=x;{u a=s[12],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[13]=v1;s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,39);v1=s[13];v2=s[15];x=r->x[0];}}v5=x;{u a=s[10],b=v5;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[13]=v1;s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,40);v1=s[13];v2=s[15];x=r->x[0];}}v5=x;{u a=v5,b=s[9],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[15]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(18)+11),3,41);v2=s[15];x=r->x[0];}}{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,42);x=r->x[0];}}v1=x;v2=v1;goto l73;
l73:;{u a=v2,b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,43);v2=s[15];x=r->x[0];}}c=x!=N;if(c){goto l74;}goto l61;
l61:;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,44);stuck();}stuck();}
u f2180(run*r,u at){enum{base=2180};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;s[1]=s[0];goto l3;
l3:;r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(2);r->n=1;RETURN;
l5:;r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=K(4);r->n=1;RETURN;
l7:;c=s[1]==K(5);if(c){goto l8;}goto l9;
l8:;r->x[0]=T;r->n=1;RETURN;
l9:;r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(1)+11),2,3);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,4);stuck();}v1=M(v1-1);s[2]=v1;goto l14;
l13:;s[2]=T;goto l14;
l14:;r->x[0]=s[2];r->x[1]=K(9);CALL(M(K(1)+11),2,5);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=K(4);r->n=1;RETURN;
l16:;c=s[2]==K(10);if(c){goto l17;}goto l18;
l17:;r->x[0]=T;r->n=1;RETURN;
l18:;r->x[0]=s[2];r->n=1;RETURN;
l11:;r->x[0]=s[1];r->x[1]=K(11);CALL(M(K(1)+11),2,6);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=K(12);r->n=1;RETURN;
l20:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l21;}goto l22;
l21:;r->x[0]=s[1];r->x[1]=K(13);CALL(M(K(14)+11),2,7);v1=r->x[0];if(v1!=N){goto l23;}goto l22;
l23:;r->x[0]=s[1];r->x[1]=K(13);CALL(M(K(14)+11),2,8);v1=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l24;}goto l25;
l24:;v2=M(s[0]+7);v2=v2;goto l26;
l25:;v2=N;goto l26;
l26:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(8)+11),2,9);stuck();}}r->x[0]=v2;CALL(r->f,1,10);v1=r->x[0];r->x[0]=v1;JUMP(M(K(16)+11),1);
l22:;r->x[0]=K(17);r->x[1]=s[0];CALL(M(K(18)+11),2,11);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,12);stuck();}stuck();}
u f2193(run*r,u at){enum{base=2193};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];c=s[1]==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;c=s[1]==K(3);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
l4:;r->x[0]=s[0];r->x[1]=K(5);r->x[2]=s[1];JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,2);stuck();}stuck();}
u f2196(run*r,u at){enum{base=2196};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;s[11]=N;goto l17;
l16:;s[11]=v2;goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;s[12]=N;goto l20;
l19:;s[12]=T;goto l20;
l20:;r->x[0]=s[9];r->x[1]=s[10];CALL(M(K(6)+11),2,6);s[10]=r->x[0];if(s[12]!=N){goto l21;}goto l22;
l21:;r->x[0]=s[10];r->x[1]=s[11];JUMP(M(K(7)+11),2);
l22:;r->x[0]=s[10];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f2204(run*r,u at){enum{base=2204};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[2]=r->x[0];c=s[2]==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,3);s[1]=r->x[0];{u t0=s[0],t1=(u)0ull;v1=t0;v2=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){s[0]=v1;s[3]=v2;CALL(M(K(4)+11),0,4);v1=s[0];v2=s[3];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v4=M(v1+7);{u a=v3,b=s[1],d=v2;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[3]=v2;s[4]=v4;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(7)+11),3,7);v2=s[3];v4=s[4];x=r->x[0];}}{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);v4=s[4];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l5:;c=s[2]==K(9);if(c){goto l6;}goto l7;
l6:;r->x[0]=s[1];JUMP(M(K(10)+11),1);
l7:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f2214(run*r,u at){enum{base=2214};u v1;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];r->x[0]=s[9];CALL(M(K(1)+11),1,2);v1=r->x[0];c=v1==K(2);if(c){goto l1;}goto l2;
l1:;v1=M(K(3)+11);r->x[0]=v1;r->x[1]=s[10];CALL(M(K(4)+11),2,3);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;{u t0=s[10],t1=(u)0ull,t2=N;s[11]=t0;s[12]=t1;s[13]=t2;}goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}s[14]=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[15]=M(s[11]+7);r->x[0]=s[14];CALL(M(K(8)+11),1,7);v1=r->x[0];{u a=s[12],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,8);x=r->x[0];}}s[16]=x;r->x[0]=s[14];CALL(M(K(10)+11),1,9);v1=r->x[0];v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)16ull;if(c){goto l6;}goto l7;
l6:;v1=T;goto l8;
l7:;v1=s[13];goto l8;
l8:;{u t0=s[15],t1=s[16],t2=v1;s[11]=t0;s[12]=t1;s[13]=t2;}goto l4;
l4:;if(s[11]!=N){goto l5;}goto l9;
l9:;if(s[13]!=N){goto l10;}goto l11;
l10:;r->x[0]=s[12];CALL(M(K(11)+11),1,10);v1=r->x[0];s[12]=v1;goto l12;
l11:;r->x[0]=s[12];CALL(M(K(12)+11),1,11);v1=r->x[0];s[12]=v1;goto l12;
l12:;{u t0=s[10],t1=(u)0ull;s[11]=t0;s[13]=t1;}goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,12);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,13);stuck();}s[15]=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,14);stuck();}s[16]=M(s[11]+7);r->x[0]=s[12];r->x[1]=s[15];r->x[2]=K(13);r->x[3]=s[13];CALL(M(K(14)+11),4,15);r->x[0]=s[15];CALL(M(K(8)+11),1,16);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,17);x=r->x[0];}}v1=x;{u t0=s[16],t1=v1;s[11]=t0;s[13]=t1;}goto l13;
l13:;if(s[11]!=N){goto l14;}goto l15;
l15:;r->x[0]=s[12];r->n=1;RETURN;
l2:;v1=K(15);r->x[0]=v1;r->x[1]=s[10];CALL(M(K(16)+11),2,18);v1=r->x[0];r->x[0]=v1;r->x[1]=s[9];JUMP(M(K(17)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,19);stuck();}stuck();}
u f2234(run*r,u at){enum{base=2234};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=N;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2236(run*r,u at){enum{base=2236};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]+7);if(v1!=N){goto l1;}goto l2;
l2:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[1]-1);c=(v1&15)==1;if(c){goto l3;}goto l1;
l3:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[1]-1);s[3]=v1;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,4);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[4]=M(s[3]+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(1)+11),2,7);stuck();}}r->x[0]=v1;CALL(r->f,1,8);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(1)+11),2,9);stuck();}}r->x[0]=v1;CALL(r->f,1,10);s[3]=s[4];goto l4;
l4:;if(s[3]!=N){goto l5;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[1]+7);if(v1!=N){goto l7;}goto l8;
l8:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[4]=M(s[1]-1);r->x[0]=s[4];CALL(M(K(4)+11),1,13);s[3]=r->x[0];s[5]=(u)0ull;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,14);}{u a=s[4],b=s[5];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,15);x=r->x[0];}}v1=x;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(1)+11),2,16);stuck();}}r->x[0]=v1;CALL(r->f,1,17);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(1)+11),2,18);stuck();}}r->x[0]=v1;CALL(r->f,1,19);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,20);x=r->x[0];}}v1=x;s[5]=v1;goto l9;
l9:;{u a=s[5],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,21);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;r->x[0]=N;r->n=1;RETURN;
l7:;v1=K(8);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,22);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;r->x[2]=s[2];JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,23);stuck();}stuck();}
u f2260(run*r,u at){enum{base=2260};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1;if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=N;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2262(run*r,u at){enum{base=2262};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[11]=r->x[0];r->x[0]=s[10];CALL(M(K(1)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[10];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[12]=x+1;if(s[9]!=N){goto l2;}goto l3;
l2:;l4:x=r->room+48;if(x>BLOCK(2)){s[10]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,4);v1=s[10];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[12];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v2=v2;goto l5;
l3:;v2=K(4);v2=v2;goto l5;
l5:;r->x[0]=v1;r->x[1]=s[11];r->x[2]=v2;CALL(M(K(5)+11),3,5);if(s[9]!=N){goto l6;}goto l7;
l6:;v1=M(s[12]-1);r->x[0]=v1;CALL(M(K(6)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=s[9];JUMP(M(K(7)+11),2);
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f2270(run*r,u at){enum{base=2270};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;v3=M(v1+33);STORE(v4,v3-1);r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f2273(run*r,u at){enum{base=2273};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f2275(run*r,u at){enum{base=2275};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=K(2);((u*)(B+0x8000))[1]=s[10];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(5)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f2281(run*r,u at){enum{base=2281};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];s[15]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,2);s[16]=r->x[0];if(s[16]!=N){goto l1;}goto l2;
l2:;c=(s[15]&15)==1;if(c){goto l3;}goto l1;
l3:;r->x[0]=s[14];CALL(M(K(1)+11),1,3);s[17]=r->x[0];s[18]=s[15];goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,4);}if(s[18]!=N){goto l5;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l5:;if((s[18]&15)!=1){r->x[0]=s[18];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[18]-1);r->f=s[17];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(4)+11),2,6);stuck();}}r->x[0]=v1;CALL(r->f,1,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;if((s[18]&15)!=1){r->x[0]=s[18];r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}v1=M(s[18]+7);s[18]=v1;goto l4;
l1:;r->x[0]=N;CALL(M(K(3)+11),1,9);s[17]=r->x[0];s[9]=BLOCK(3);s[10]=s[17];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l9;
l9:;r->x[0]=s[14];CALL(M(K(1)+11),1,10);v1=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[14]=v1;r->x[0]=32;CALL(M(K(6)+11),1,11);v1=s[14];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[15];((u*)x)[1]=s[16];v2=x+1;l11:x=r->room+48;if(x>BLOCK(2)){s[18]=v2;s[14]=v1;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,12);v2=s[18];v1=s[14];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(8)+11),3,13);CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l12:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,14);stuck();}stuck();}
u f2296(run*r,u at){enum{base=2296};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f2299(run*r,u at){enum{base=2299};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];s[15]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,2);s[16]=r->x[0];if(s[16]!=N){goto l1;}goto l2;
l2:;c=(s[15]&15)==1;if(c){goto l3;}goto l1;
l3:;r->x[0]=s[14];CALL(M(K(1)+11),1,3);s[17]=r->x[0];s[18]=s[15];goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,4);}if(s[18]!=N){goto l5;}goto l6;
l6:;r->x[0]=T;r->n=1;RETURN;
l5:;if((s[18]&15)!=1){r->x[0]=s[18];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[18]-1);r->f=s[17];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(4)+11),2,6);stuck();}}r->x[0]=v1;CALL(r->f,1,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=N;r->n=1;RETURN;
l7:;if((s[18]&15)!=1){r->x[0]=s[18];r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}v1=M(s[18]+7);s[18]=v1;goto l4;
l1:;r->x[0]=N;CALL(M(K(3)+11),1,9);s[17]=r->x[0];s[9]=BLOCK(3);s[10]=s[17];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l9;
l9:;r->x[0]=s[14];CALL(M(K(1)+11),1,10);v1=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[14]=v1;r->x[0]=32;CALL(M(K(6)+11),1,11);v1=s[14];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[15];((u*)x)[1]=s[16];v2=x+1;l11:x=r->room+48;if(x>BLOCK(2)){s[18]=v2;s[14]=v1;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,12);v2=s[18];v1=s[14];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(8)+11),3,13);CLOSE;r->x[0]=T;r->n=1;RETURN;
case 1:;l12:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,14);stuck();}stuck();}
u f2314(run*r,u at){enum{base=2314};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(v1+33);r->x[0]=v1;r->x[1]=N;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f2317(run*r,u at){enum{base=2317};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f2323(run*r,u at){enum{base=2323};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f2329(run*r,u at){enum{base=2329};u v1,v2,v3,v4,v5,v6;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=s[8];c=(i)(u)4ull<(i)s[16];if(c){goto l1;}goto l2;
l1:;v1=s[16]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15];s[17]=t0;s[18]=t1;s[19]=t2;s[20]=t3;s[21]=t4;s[22]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[17]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[18]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[18];goto l10;
l10:;{u t0=s[22],t1=s[21],t2=s[20],t3=s[19],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[19]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[19];goto l16;
l16:;{u t0=s[22],t1=s[21],t2=s[20],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[20]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[20];goto l22;
l22:;{u t0=s[22],t1=s[21],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[21]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[21];goto l28;
l28:;{u t0=s[22],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[22]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[17]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[22];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[22];goto l35;
l35:;{u t0=v1,t1=s[21];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[20];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[19];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[18];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[17]+(u)4ull;c=(i)v6<(i)s[16];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[17]=t0;s[18]=t1;s[19]=t2;s[20]=t3;s[21]=t4;s[22]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14],t4=s[15];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;s[15]=N;goto l41;
l40:;s[15]=v6;goto l41;
l41:;v6=(u)0x29;c=v4==v6;if(c){goto l42;}goto l43;
l42:;s[13]=N;goto l44;
l43:;s[13]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;v2=(u)0ull;goto l47;
l46:;v2=v2;goto l47;
l47:;v4=(u)0x29;c=v3==v4;if(c){goto l48;}goto l49;
l48:;v3=N;goto l50;
l49:;v3=v3;goto l50;
l50:;v4=(u)0x29;c=v1==v4;if(c){goto l51;}goto l52;
l51:;s[11]=N;goto l53;
l52:;s[11]=v1;goto l53;
l53:;v4=(u)0x29;c=v1==v4;if(c){goto l54;}goto l55;
l54:;s[12]=N;goto l56;
l55:;s[12]=T;goto l56;
l56:;c=(s[10]&15)==1;if(c){goto l57;}goto l58;
l57:;c=v2==(u)0ull;if(c){goto l59;}goto l58;
l59:;if(v3!=N){goto l58;}goto l60;
l60:;s[10]=s[10];goto l61;
l58:;r->x[0]=s[10];r->x[1]=v2;r->x[2]=v3;CALL(M(K(10)+11),3,6);v2=r->x[0];s[10]=v2;goto l61;
l61:;r->x[0]=s[9];CALL(M(K(11)+11),1,7);s[9]=r->x[0];if(s[15]!=N){goto l62;}goto l63;
l62:;r->x[0]=s[15];r->x[1]=s[10];CALL(M(K(12)+11),2,8);v2=r->x[0];s[10]=v2;goto l64;
l63:;s[10]=s[10];goto l64;
l64:;if(s[13]!=N){goto l65;}goto l66;
l65:;r->x[0]=s[10];CALL(M(K(13)+11),1,9);v2=r->x[0];s[10]=v2;goto l67;
l66:;s[10]=s[10];goto l67;
l67:;if(s[12]!=N){goto l68;}goto l69;
l68:;{u t0=s[10],t1=s[11];v2=t0;v3=t1;}goto l70;
l69:;if(s[10]!=N){goto l71;}goto l72;
l72:;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(15)+11),2,10);stuck();}}JUMP(r->f,0);
l71:;if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(16);CALL(M(K(15)+11),2,11);stuck();}v2=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(16);CALL(M(K(15)+11),2,12);stuck();}v3=M(s[10]+7);goto l73;
l73:;{u t0=v3,t1=v2;v2=t0;v3=t1;}goto l70;
l70:;{u t0=v2,t1=v3;s[10]=t0;s[12]=t1;}goto l74;
l75:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,13);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(16);CALL(M(K(15)+11),2,14);stuck();}s[11]=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(16);CALL(M(K(15)+11),2,15);stuck();}s[15]=M(s[10]+7);if(s[13]!=N){goto l76;}goto l77;
l76:;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(15)+11),2,16);stuck();}}r->x[0]=s[11];r->x[1]=s[12];CALL(r->f,2,17);v2=r->x[0];v2=v2;goto l78;
l77:;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(15)+11),2,18);stuck();}}r->x[0]=s[12];r->x[1]=s[11];CALL(r->f,2,19);v2=r->x[0];v2=v2;goto l78;
l78:;{u t0=s[15],t1=v2;s[10]=t0;s[12]=t1;}goto l74;
l74:;if(s[10]!=N){goto l75;}goto l79;
l79:;r->x[0]=s[12];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,20);stuck();}stuck();}
u f2350(run*r,u at){enum{base=2350};u v1,v2,v3,v4;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];c=(s[1]&15)==1;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(0)+11),2,1);v1=r->x[0];{u t0=v1,t1=s[2],t2=N,t3=N;s[5]=t0;s[6]=t1;s[7]=t2;s[8]=t3;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[5]!=N){goto l4;}goto l5;
l4:;if(s[3]!=N){goto l6;}goto l7;
l6:;{u a=s[6],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l5;
l5:;r->x[0]=s[7];r->x[1]=s[8];r->n=2;RETURN;
l7:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[5]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(4)+11),2,5);stuck();}}r->x[0]=v1;CALL(r->f,1,6);v1=r->x[0];if(v1!=N){goto l8;}goto l9;
l8:;if(s[4]!=N){goto l10;}goto l11;
l10:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(s[5]-1);goto l12;
l11:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}v2=M(s[5]-1);r->x[0]=s[6];r->x[1]=v2;r->n=2;RETURN;
l12:;{u t0=v1,t1=s[6];v1=t0;v2=t1;}goto l13;
l9:;{u t0=s[8],t1=s[7];v1=t0;v2=t1;}goto l13;
l13:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v3=M(s[5]+7);{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v3;s[7]=v2;s[8]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);v3=s[5];v2=s[7];v1=s[8];x=r->x[0];}}v4=x;{u t0=v3,t1=v4,t2=v2,t3=v1;s[5]=t0;s[6]=t1;s[7]=t2;s[8]=t3;}goto l3;
l2:;if(s[3]!=N){goto l14;}goto l15;
l14:;s[5]=s[3];goto l16;
l15:;r->x[0]=s[1];CALL(M(K(7)+11),1,11);v3=r->x[0];s[5]=v3;goto l16;
l16:;{u a=s[1];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(8)+11),1,12);x=r->x[0];}}c=x!=N;if(c){goto l17;}goto l18;
l17:;if(s[4]!=N){goto l18;}goto l19;
l19:;s[8]=s[2];goto l20;
l21:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,13);}r->x[0]=s[1];r->x[1]=s[8];CALL(M(K(9)+11),2,14);s[3]=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(4)+11),2,15);stuck();}}r->x[0]=s[3];CALL(r->f,1,16);v3=r->x[0];if(v3!=N){goto l22;}goto l23;
l22:;r->x[0]=s[8];r->x[1]=s[3];r->n=2;RETURN;
l23:;{u a=s[8],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,17);x=r->x[0];}}v3=x;s[8]=v3;goto l20;
l20:;{u a=s[8],b=s[5];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l24;
l24:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
l18:;if(s[4]!=N){goto l25;}goto l26;
l25:;{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,19);x=r->x[0];}}v3=x;s[4]=v3;goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,20);}{u a=s[1],b=s[4];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,21);x=r->x[0];}}v3=x;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(4)+11),2,22);stuck();}}r->x[0]=v3;CALL(r->f,1,23);v3=r->x[0];if(v3!=N){goto l29;}goto l30;
l29:;{u a=s[1],b=s[4];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,24);x=r->x[0];}}v3=x;r->x[0]=s[4];r->x[1]=v3;r->n=2;RETURN;
l30:;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,25);x=r->x[0];}}v3=x;s[4]=v3;goto l27;
l27:;{u a=s[4],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l28;
l31:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
l26:;s[4]=s[2];goto l32;
l33:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,27);}{u a=s[1],b=s[4];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,28);x=r->x[0];}}v3=x;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(4)+11),2,29);stuck();}}r->x[0]=v3;CALL(r->f,1,30);v3=r->x[0];if(v3!=N){goto l34;}goto l35;
l34:;{u a=s[1],b=s[4];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,31);x=r->x[0];}}v3=x;r->x[0]=s[4];r->x[1]=v3;r->n=2;RETURN;
l35:;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,32);x=r->x[0];}}v3=x;s[4]=v3;goto l32;
l32:;{u a=s[4],b=s[5];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,33);x=r->x[0];}}c=x!=N;if(c){goto l33;}goto l36;
l36:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,34);stuck();}stuck();}
u f2385(run*r,u at){enum{base=2385};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=(u)0ull;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v4;r->x[3]=v2;r->x[4]=v1;CALL(M(K(8)+11),5,6);v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f2393(run*r,u at){enum{base=2393};u v1,v2,v3,v4,v5,v6,v7;BEGIN(208)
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
l44:;v6=(u)0x29;c=v7==v6;if(c){goto l45;}goto l46;
l45:;v7=N;goto l47;
l46:;v7=v7;goto l47;
l47:;v6=(u)0x29;c=v5==v6;if(c){goto l48;}goto l49;
l48:;v5=N;goto l50;
l49:;v5=v5;goto l50;
l50:;v6=(u)0x29;c=v3==v6;if(c){goto l51;}goto l52;
l51:;v3=N;goto l53;
l52:;v3=v3;goto l53;
l53:;v6=(u)0x29;c=v4==v6;if(c){goto l54;}goto l55;
l54:;s[17]=(u)0ull;goto l56;
l55:;s[17]=v4;goto l56;
l56:;v4=(u)0x29;c=v2==v4;if(c){goto l57;}goto l58;
l57:;s[15]=N;goto l59;
l58:;s[15]=v2;goto l59;
l59:;v2=(u)0x29;c=v1==v2;if(c){goto l60;}goto l61;
l60:;s[13]=N;goto l62;
l61:;s[13]=v1;goto l62;
l62:;r->x[0]=s[9];r->x[1]=v7;r->x[2]=v5;r->x[3]=v3;CALL(M(K(11)+11),4,6);v3=r->x[0];r->x[0]=v3;r->x[1]=s[10];r->x[2]=K(6);r->x[3]=s[17];r->x[4]=K(7);r->x[5]=s[15];r->x[6]=K(8);r->x[7]=s[13];JUMP(M(K(12)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,7);stuck();}stuck();}
u f2401(run*r,u at){enum{base=2401};u v1,v2,v3,v4,v5;BEGIN(176)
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
l33:;v5=N;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;s[14]=(u)0ull;goto l38;
l37:;s[14]=v3;goto l38;
l38:;v3=(u)0x29;c=v2==v3;if(c){goto l39;}goto l40;
l39:;s[12]=N;goto l41;
l40:;s[12]=v2;goto l41;
l41:;v2=(u)0x29;c=v1==v2;if(c){goto l42;}goto l43;
l42:;s[11]=N;goto l44;
l43:;s[11]=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=v5;CALL(M(K(9)+11),2,6);v5=r->x[0];r->x[0]=v5;r->x[1]=s[10];r->x[2]=K(4);r->x[3]=s[14];r->x[4]=K(5);r->x[5]=s[12];r->x[6]=K(6);r->x[7]=s[11];JUMP(M(K(10)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f2409(run*r,u at){enum{base=2409};u v1,v2,v3,v4,v5;BEGIN(176)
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
l33:;v5=N;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;s[14]=(u)0ull;goto l38;
l37:;s[14]=v3;goto l38;
l38:;v3=(u)0x29;c=v2==v3;if(c){goto l39;}goto l40;
l39:;s[12]=N;goto l41;
l40:;s[12]=v2;goto l41;
l41:;v2=(u)0x29;c=v1==v2;if(c){goto l42;}goto l43;
l42:;s[11]=N;goto l44;
l43:;s[11]=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=v5;CALL(M(K(9)+11),2,6);v5=r->x[0];r->x[0]=v5;CALL(M(K(10)+11),1,7);v5=r->x[0];r->x[0]=v5;r->x[1]=s[10];r->x[2]=K(4);r->x[3]=s[14];r->x[4]=K(5);r->x[5]=s[12];r->x[6]=K(6);r->x[7]=s[11];JUMP(M(K(11)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f2418(run*r,u at){enum{base=2418};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=(u)0ull;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l34;
l33:;v1=N;goto l35;
l34:;v1=v1;goto l35;
l35:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v4;r->x[3]=v2;r->x[4]=v1;CALL(M(K(8)+11),5,6);v2=r->x[0];r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f2426(run*r,u at){enum{base=2426};u v1,v2,v3,v4,v5,v6,v7;BEGIN(208)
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
l44:;v6=(u)0x29;c=v7==v6;if(c){goto l45;}goto l46;
l45:;v7=N;goto l47;
l46:;v7=v7;goto l47;
l47:;v6=(u)0x29;c=v5==v6;if(c){goto l48;}goto l49;
l48:;v5=N;goto l50;
l49:;v5=v5;goto l50;
l50:;v6=(u)0x29;c=v3==v6;if(c){goto l51;}goto l52;
l51:;v3=N;goto l53;
l52:;v3=v3;goto l53;
l53:;v6=(u)0x29;c=v4==v6;if(c){goto l54;}goto l55;
l54:;s[17]=(u)0ull;goto l56;
l55:;s[17]=v4;goto l56;
l56:;v4=(u)0x29;c=v2==v4;if(c){goto l57;}goto l58;
l57:;s[15]=N;goto l59;
l58:;s[15]=v2;goto l59;
l59:;v2=(u)0x29;c=v1==v2;if(c){goto l60;}goto l61;
l60:;s[13]=N;goto l62;
l61:;s[13]=v1;goto l62;
l62:;r->x[0]=s[9];r->x[1]=v7;r->x[2]=v5;r->x[3]=v3;CALL(M(K(11)+11),4,6);v3=r->x[0];r->x[0]=v3;r->x[1]=s[10];r->x[2]=K(6);r->x[3]=s[17];r->x[4]=K(7);r->x[5]=s[15];r->x[6]=K(8);r->x[7]=s[13];JUMP(M(K(12)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,7);stuck();}stuck();}
u f2434(run*r,u at){enum{base=2434};u v1,v2,v3,v4,v5;BEGIN(176)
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
l33:;v5=N;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;s[14]=(u)0ull;goto l38;
l37:;s[14]=v3;goto l38;
l38:;v3=(u)0x29;c=v2==v3;if(c){goto l39;}goto l40;
l39:;s[12]=N;goto l41;
l40:;s[12]=v2;goto l41;
l41:;v2=(u)0x29;c=v1==v2;if(c){goto l42;}goto l43;
l42:;s[11]=N;goto l44;
l43:;s[11]=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=v5;CALL(M(K(9)+11),2,6);v5=r->x[0];r->x[0]=v5;r->x[1]=s[10];r->x[2]=K(4);r->x[3]=s[14];r->x[4]=K(5);r->x[5]=s[12];r->x[6]=K(6);r->x[7]=s[11];JUMP(M(K(10)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f2442(run*r,u at){enum{base=2442};u v1,v2,v3,v4,v5;BEGIN(176)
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
l33:;v5=N;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;s[14]=(u)0ull;goto l38;
l37:;s[14]=v3;goto l38;
l38:;v3=(u)0x29;c=v2==v3;if(c){goto l39;}goto l40;
l39:;s[12]=N;goto l41;
l40:;s[12]=v2;goto l41;
l41:;v2=(u)0x29;c=v1==v2;if(c){goto l42;}goto l43;
l42:;s[11]=N;goto l44;
l43:;s[11]=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=v5;CALL(M(K(9)+11),2,6);v5=r->x[0];r->x[0]=v5;CALL(M(K(10)+11),1,7);v5=r->x[0];r->x[0]=v5;r->x[1]=s[10];r->x[2]=K(4);r->x[3]=s[14];r->x[4]=K(5);r->x[5]=s[12];r->x[6]=K(6);r->x[7]=s[11];JUMP(M(K(11)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f2451(run*r,u at){enum{base=2451};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)4ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[18],t1=s[17],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[18],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[18]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[18];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[18];goto l23;
l23:;{u t0=v1,t1=s[17];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[16];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[15]+(u)4ull;c=(i)v4<(i)s[14];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[11],t1=s[12],t2=s[13];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;v4=(u)0ull;goto l29;
l28:;v4=v4;goto l29;
l29:;v3=(u)0x29;c=v2==v3;if(c){goto l30;}goto l31;
l30:;v2=N;goto l32;
l31:;v2=v2;goto l32;
l32:;v3=(u)0x29;c=v1==v3;if(c){goto l33;}goto l33;
l33:;r->x[0]=s[10];r->x[1]=v4;r->x[2]=v2;CALL(M(K(8)+11),3,6);v4=r->x[0];{u t0=v4,t1=(u)0ull;s[10]=t0;s[14]=t1;}goto l34;
l35:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,7);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(9);CALL(M(K(10)+11),2,8);stuck();}v4=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(9);CALL(M(K(10)+11),2,9);stuck();}s[12]=M(s[10]+7);r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(10)+11),2,10);stuck();}}r->x[0]=v4;CALL(r->f,1,11);v4=r->x[0];if(v4!=N){goto l36;}goto l37;
l36:;{u a=s[14],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,12);x=r->x[0];}}v4=x;v4=v4;goto l38;
l37:;v4=s[14];goto l38;
l38:;{u t0=s[12],t1=v4;s[10]=t0;s[14]=t1;}goto l34;
l34:;if(s[10]!=N){goto l35;}goto l39;
l39:;r->x[0]=s[14];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f2465(run*r,u at){enum{base=2465};u v1,v2,v3,v4,v5,v6,v7;BEGIN(208)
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
l44:;v6=(u)0x29;c=v7==v6;if(c){goto l45;}goto l46;
l45:;v7=N;goto l47;
l46:;v7=v7;goto l47;
l47:;v6=(u)0x29;c=v5==v6;if(c){goto l48;}goto l49;
l48:;v5=N;goto l50;
l49:;v5=v5;goto l50;
l50:;v6=(u)0x29;c=v3==v6;if(c){goto l51;}goto l52;
l51:;v3=N;goto l53;
l52:;v3=v3;goto l53;
l53:;v6=(u)0x29;c=v4==v6;if(c){goto l54;}goto l55;
l54:;s[17]=(u)0ull;goto l56;
l55:;s[17]=v4;goto l56;
l56:;v4=(u)0x29;c=v2==v4;if(c){goto l57;}goto l58;
l57:;s[15]=N;goto l59;
l58:;s[15]=v2;goto l59;
l59:;v2=(u)0x29;c=v1==v2;if(c){goto l60;}goto l61;
l60:;s[13]=N;goto l62;
l61:;s[13]=v1;goto l62;
l62:;r->x[0]=s[9];r->x[1]=v7;r->x[2]=v5;r->x[3]=v3;CALL(M(K(11)+11),4,6);v3=r->x[0];r->x[0]=v3;r->x[1]=s[10];r->x[2]=K(6);r->x[3]=s[17];r->x[4]=K(7);r->x[5]=s[15];r->x[6]=K(8);r->x[7]=s[13];JUMP(M(K(12)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,7);stuck();}stuck();}
u f2473(run*r,u at){enum{base=2473};u v1,v2,v3,v4,v5;BEGIN(176)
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
l33:;v5=N;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;s[14]=(u)0ull;goto l38;
l37:;s[14]=v3;goto l38;
l38:;v3=(u)0x29;c=v2==v3;if(c){goto l39;}goto l40;
l39:;s[12]=N;goto l41;
l40:;s[12]=v2;goto l41;
l41:;v2=(u)0x29;c=v1==v2;if(c){goto l42;}goto l43;
l42:;s[11]=N;goto l44;
l43:;s[11]=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=v5;CALL(M(K(9)+11),2,6);v5=r->x[0];r->x[0]=v5;r->x[1]=s[10];r->x[2]=K(4);r->x[3]=s[14];r->x[4]=K(5);r->x[5]=s[12];r->x[6]=K(6);r->x[7]=s[11];JUMP(M(K(10)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f2481(run*r,u at){enum{base=2481};u v1,v2,v3,v4,v5;BEGIN(176)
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
l33:;v5=N;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;s[14]=(u)0ull;goto l38;
l37:;s[14]=v3;goto l38;
l38:;v3=(u)0x29;c=v2==v3;if(c){goto l39;}goto l40;
l39:;s[12]=N;goto l41;
l40:;s[12]=v2;goto l41;
l41:;v2=(u)0x29;c=v1==v2;if(c){goto l42;}goto l43;
l42:;s[11]=N;goto l44;
l43:;s[11]=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=v5;CALL(M(K(9)+11),2,6);v5=r->x[0];r->x[0]=v5;CALL(M(K(10)+11),1,7);v5=r->x[0];r->x[0]=v5;r->x[1]=s[10];r->x[2]=K(4);r->x[3]=s[14];r->x[4]=K(5);r->x[5]=s[12];r->x[6]=K(6);r->x[7]=s[11];JUMP(M(K(11)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f2490(run*r,u at){enum{base=2490};u v1,v2,v3,v4,v5;BEGIN(176)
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
l39:;v2=N;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;JUMP(M(K(9)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f2497(run*r,u at){enum{base=2497};u v1,v2,v3,v4,v5,v6,v7,v8;BEGIN(240)
ENTER(240);k=r->f;s[29]=k;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;if(r->n<2)goto bad;s[2]=r->x[0];s[3]=r->x[1];s[4]=r->n>2?r->x[2]:N;s[5]=r->n>3?r->x[3]:N;s[6]=r->n>4?r->x[4]:N;s[7]=r->n>5?r->x[5]:N;s[8]=r->n>6?r->x[6]:N;s[9]=r->n>7?r->x[7]:N;s[10]=r->n<<1;s[11]=r->x[0];s[12]=r->x[1];s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=s[10];c=(i)(u)4ull<(i)s[20];if(c){goto l1;}goto l2;
l1:;v1=s[20]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[13],t2=s[14],t3=s[15],t4=s[16],t5=s[17],t6=s[18],t7=s[19];s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;s[27]=t6;s[28]=t7;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[21]>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[22]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[22];goto l10;
l10:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=s[23],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[23]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[23];goto l16;
l16:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[24]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[24];goto l22;
l22:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[25]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[25];goto l28;
l28:;{u t0=s[28],t1=s[27],t2=s[26],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[26]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[26];goto l34;
l34:;{u t0=s[28],t1=s[27],t2=v2;v1=t0;v2=t1;v3=t2;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v2=(u)0x29;c=s[27]==v2;if(c){goto l38;}goto l39;
l38:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l40;
l39:;v2=s[27];goto l40;
l40:;{u t0=s[28],t1=v2;v1=t0;v2=t1;}goto l41;
l37:;c=v1==K(9);if(c){goto l42;}goto l43;
l42:;v1=(u)0x29;c=s[28]==v1;if(c){goto l44;}goto l45;
l44:;v1=s[21]+(u)2ull;x=v1>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l46;
l45:;v1=s[28];goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(11)+11),2,5);v1=s[28];goto l47;
l47:;{u t0=v1,t1=s[27];v1=t0;v2=t1;}goto l41;
l41:;{u t0=v1,t1=v2,t2=s[26];v1=t0;v2=t1;v3=t2;}goto l35;
l35:;{u t0=v1,t1=v2,t2=v3,t3=s[25];v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l29:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[24];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l23:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[23];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l17:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[22];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l11:;v8=s[21]+(u)4ull;c=(i)v8<(i)s[20];if(c){goto l48;}goto l49;
l48:;{u t0=v8,t1=v7,t2=v6,t3=v1,t4=v2,t5=v4,t6=v3,t7=v5;s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;s[27]=t6;s[28]=t7;}goto l5;
l49:;{u t0=v7,t1=v6,t2=v1,t3=v2,t4=v4,t5=v3,t6=v5;v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l2:;{u t0=s[13],t1=s[14],t2=s[15],t3=s[16],t4=s[17],t5=s[18],t6=s[19];v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l50:;v7=(u)0x29;c=v8==v7;if(c){goto l51;}goto l52;
l51:;v8=N;goto l53;
l52:;v8=v8;goto l53;
l53:;v7=(u)0x29;c=v6==v7;if(c){goto l54;}goto l55;
l54:;v6=N;goto l56;
l55:;v6=v6;goto l56;
l56:;v7=(u)0x29;c=v2==v7;if(c){goto l57;}goto l58;
l57:;v2=N;goto l59;
l58:;v2=v2;goto l59;
l59:;v7=(u)0x29;c=v3==v7;if(c){goto l60;}goto l61;
l60:;s[20]=(u)0ull;goto l62;
l61:;s[20]=v3;goto l62;
l62:;v3=(u)0x29;c=v5==v3;if(c){goto l63;}goto l64;
l63:;s[18]=N;goto l65;
l64:;s[18]=v5;goto l65;
l65:;v5=(u)0x29;c=v4==v5;if(c){goto l66;}goto l67;
l66:;s[16]=N;goto l68;
l67:;s[16]=v4;goto l68;
l68:;v4=(u)0x29;c=v1==v4;if(c){goto l69;}goto l70;
l69:;s[14]=N;goto l71;
l70:;s[14]=v1;goto l71;
l71:;r->x[0]=s[11];r->x[1]=v8;r->x[2]=v6;r->x[3]=v2;CALL(M(K(12)+11),4,6);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=K(6);r->x[3]=s[20];r->x[4]=K(7);r->x[5]=s[18];r->x[6]=K(8);r->x[7]=s[16];s[0]=K(9);s[1]=s[14];CALL(M(K(13)+11),10,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,8);stuck();}stuck();}
u f2506(run*r,u at){enum{base=2506};u v1,v2,v3,v4,v5,v6;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;if(r->n<2)goto bad;s[2]=r->x[0];s[3]=r->x[1];s[4]=r->n>2?r->x[2]:N;s[5]=r->n>3?r->x[3]:N;s[6]=r->n>4?r->x[4]:N;s[7]=r->n>5?r->x[5]:N;s[8]=r->n>6?r->x[6]:N;s[9]=r->n>7?r->x[7]:N;s[10]=r->n<<1;s[11]=r->x[0];s[12]=r->x[1];s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=s[10];c=(i)(u)4ull<(i)s[18];if(c){goto l1;}goto l2;
l1:;v1=s[18]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[13],t2=s[14],t3=s[15],t4=s[16],t5=s[17];s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;s[23]=t4;s[24]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[19]>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[20]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[20];goto l10;
l10:;{u t0=s[24],t1=s[23],t2=s[22],t3=s[21],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[21]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[21];goto l16;
l16:;{u t0=s[24],t1=s[23],t2=s[22],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[22]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[22];goto l22;
l22:;{u t0=s[24],t1=s[23],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[23]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[23];goto l28;
l28:;{u t0=s[24],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[24]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[19]+(u)2ull;x=v1>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[24];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[24];goto l35;
l35:;{u t0=v1,t1=s[23];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[22];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[21];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[20];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[19]+(u)4ull;c=(i)v6<(i)s[18];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;s[23]=t4;s[24]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[13],t1=s[14],t2=s[15],t3=s[16],t4=s[17];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;v6=N;goto l41;
l40:;v6=v6;goto l41;
l41:;v5=(u)0x29;c=v4==v5;if(c){goto l42;}goto l43;
l42:;s[17]=(u)0ull;goto l44;
l43:;s[17]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;s[15]=N;goto l47;
l46:;s[15]=v2;goto l47;
l47:;v2=(u)0x29;c=v3==v2;if(c){goto l48;}goto l49;
l48:;s[13]=N;goto l50;
l49:;s[13]=v3;goto l50;
l50:;v3=(u)0x29;c=v1==v3;if(c){goto l51;}goto l52;
l51:;s[14]=N;goto l53;
l52:;s[14]=v1;goto l53;
l53:;r->x[0]=s[11];r->x[1]=v6;CALL(M(K(10)+11),2,6);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=K(4);r->x[3]=s[17];r->x[4]=K(5);r->x[5]=s[15];r->x[6]=K(6);r->x[7]=s[13];s[0]=K(7);s[1]=s[14];CALL(M(K(11)+11),10,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f2515(run*r,u at){enum{base=2515};u v1,v2,v3,v4,v5,v6;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;if(r->n<2)goto bad;s[2]=r->x[0];s[3]=r->x[1];s[4]=r->n>2?r->x[2]:N;s[5]=r->n>3?r->x[3]:N;s[6]=r->n>4?r->x[4]:N;s[7]=r->n>5?r->x[5]:N;s[8]=r->n>6?r->x[6]:N;s[9]=r->n>7?r->x[7]:N;s[10]=r->n<<1;s[11]=r->x[0];s[12]=r->x[1];s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=s[10];c=(i)(u)4ull<(i)s[18];if(c){goto l1;}goto l2;
l1:;v1=s[18]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[13],t2=s[14],t3=s[15],t4=s[16],t5=s[17];s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;s[23]=t4;s[24]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[19]>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[20]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[20];goto l10;
l10:;{u t0=s[24],t1=s[23],t2=s[22],t3=s[21],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[21]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[21];goto l16;
l16:;{u t0=s[24],t1=s[23],t2=s[22],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[22]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[22];goto l22;
l22:;{u t0=s[24],t1=s[23],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[23]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[23];goto l28;
l28:;{u t0=s[24],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[24]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[19]+(u)2ull;x=v1>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[24];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[24];goto l35;
l35:;{u t0=v1,t1=s[23];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[22];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[21];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[20];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[19]+(u)4ull;c=(i)v6<(i)s[18];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;s[23]=t4;s[24]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[13],t1=s[14],t2=s[15],t3=s[16],t4=s[17];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;v6=N;goto l41;
l40:;v6=v6;goto l41;
l41:;v5=(u)0x29;c=v4==v5;if(c){goto l42;}goto l43;
l42:;s[17]=(u)0ull;goto l44;
l43:;s[17]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;s[15]=N;goto l47;
l46:;s[15]=v2;goto l47;
l47:;v2=(u)0x29;c=v3==v2;if(c){goto l48;}goto l49;
l48:;s[13]=N;goto l50;
l49:;s[13]=v3;goto l50;
l50:;v3=(u)0x29;c=v1==v3;if(c){goto l51;}goto l52;
l51:;s[14]=N;goto l53;
l52:;s[14]=v1;goto l53;
l53:;r->x[0]=s[11];r->x[1]=v6;CALL(M(K(10)+11),2,6);v6=r->x[0];r->x[0]=v6;CALL(M(K(11)+11),1,7);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=K(4);r->x[3]=s[17];r->x[4]=K(5);r->x[5]=s[15];r->x[6]=K(6);r->x[7]=s[13];s[0]=K(7);s[1]=s[14];CALL(M(K(12)+11),10,8);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f2525(run*r,u at){enum{base=2525};u v1,v2,v3,v4,v5;BEGIN(176)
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
l39:;v2=N;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;JUMP(M(K(9)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f2532(run*r,u at){enum{base=2532};u v1,v2,v3,v4,v5,v6,v7,v8;BEGIN(240)
ENTER(240);k=r->f;s[29]=k;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;if(r->n<2)goto bad;s[2]=r->x[0];s[3]=r->x[1];s[4]=r->n>2?r->x[2]:N;s[5]=r->n>3?r->x[3]:N;s[6]=r->n>4?r->x[4]:N;s[7]=r->n>5?r->x[5]:N;s[8]=r->n>6?r->x[6]:N;s[9]=r->n>7?r->x[7]:N;s[10]=r->n<<1;s[11]=r->x[0];s[12]=r->x[1];s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=s[10];c=(i)(u)4ull<(i)s[20];if(c){goto l1;}goto l2;
l1:;v1=s[20]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[13],t2=s[14],t3=s[15],t4=s[16],t5=s[17],t6=s[18],t7=s[19];s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;s[27]=t6;s[28]=t7;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[21]>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[22]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[22];goto l10;
l10:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=s[23],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[23]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[23];goto l16;
l16:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[24]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[24];goto l22;
l22:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[25]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[25];goto l28;
l28:;{u t0=s[28],t1=s[27],t2=s[26],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[26]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[26];goto l34;
l34:;{u t0=s[28],t1=s[27],t2=v2;v1=t0;v2=t1;v3=t2;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v2=(u)0x29;c=s[27]==v2;if(c){goto l38;}goto l39;
l38:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l40;
l39:;v2=s[27];goto l40;
l40:;{u t0=s[28],t1=v2;v1=t0;v2=t1;}goto l41;
l37:;c=v1==K(9);if(c){goto l42;}goto l43;
l42:;v1=(u)0x29;c=s[28]==v1;if(c){goto l44;}goto l45;
l44:;v1=s[21]+(u)2ull;x=v1>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l46;
l45:;v1=s[28];goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(11)+11),2,5);v1=s[28];goto l47;
l47:;{u t0=v1,t1=s[27];v1=t0;v2=t1;}goto l41;
l41:;{u t0=v1,t1=v2,t2=s[26];v1=t0;v2=t1;v3=t2;}goto l35;
l35:;{u t0=v1,t1=v2,t2=v3,t3=s[25];v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l29:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[24];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l23:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[23];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l17:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[22];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l11:;v8=s[21]+(u)4ull;c=(i)v8<(i)s[20];if(c){goto l48;}goto l49;
l48:;{u t0=v8,t1=v7,t2=v6,t3=v1,t4=v2,t5=v4,t6=v3,t7=v5;s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;s[27]=t6;s[28]=t7;}goto l5;
l49:;{u t0=v7,t1=v6,t2=v1,t3=v2,t4=v4,t5=v3,t6=v5;v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l2:;{u t0=s[13],t1=s[14],t2=s[15],t3=s[16],t4=s[17],t5=s[18],t6=s[19];v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l50:;v7=(u)0x29;c=v8==v7;if(c){goto l51;}goto l52;
l51:;v8=N;goto l53;
l52:;v8=v8;goto l53;
l53:;v7=(u)0x29;c=v6==v7;if(c){goto l54;}goto l55;
l54:;v6=N;goto l56;
l55:;v6=v6;goto l56;
l56:;v7=(u)0x29;c=v2==v7;if(c){goto l57;}goto l58;
l57:;v2=N;goto l59;
l58:;v2=v2;goto l59;
l59:;v7=(u)0x29;c=v3==v7;if(c){goto l60;}goto l61;
l60:;s[20]=(u)0ull;goto l62;
l61:;s[20]=v3;goto l62;
l62:;v3=(u)0x29;c=v5==v3;if(c){goto l63;}goto l64;
l63:;s[18]=N;goto l65;
l64:;s[18]=v5;goto l65;
l65:;v5=(u)0x29;c=v4==v5;if(c){goto l66;}goto l67;
l66:;s[16]=N;goto l68;
l67:;s[16]=v4;goto l68;
l68:;v4=(u)0x29;c=v1==v4;if(c){goto l69;}goto l70;
l69:;s[14]=N;goto l71;
l70:;s[14]=v1;goto l71;
l71:;r->x[0]=s[11];r->x[1]=v8;r->x[2]=v6;r->x[3]=v2;CALL(M(K(12)+11),4,6);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=K(6);r->x[3]=s[20];r->x[4]=K(7);r->x[5]=s[18];r->x[6]=K(8);r->x[7]=s[16];s[0]=K(9);s[1]=s[14];CALL(M(K(13)+11),10,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,8);stuck();}stuck();}
u f2541(run*r,u at){enum{base=2541};u v1,v2,v3,v4,v5,v6;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;if(r->n<2)goto bad;s[2]=r->x[0];s[3]=r->x[1];s[4]=r->n>2?r->x[2]:N;s[5]=r->n>3?r->x[3]:N;s[6]=r->n>4?r->x[4]:N;s[7]=r->n>5?r->x[5]:N;s[8]=r->n>6?r->x[6]:N;s[9]=r->n>7?r->x[7]:N;s[10]=r->n<<1;s[11]=r->x[0];s[12]=r->x[1];s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=s[10];c=(i)(u)4ull<(i)s[18];if(c){goto l1;}goto l2;
l1:;v1=s[18]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[13],t2=s[14],t3=s[15],t4=s[16],t5=s[17];s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;s[23]=t4;s[24]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[19]>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[20]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[20];goto l10;
l10:;{u t0=s[24],t1=s[23],t2=s[22],t3=s[21],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[21]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[21];goto l16;
l16:;{u t0=s[24],t1=s[23],t2=s[22],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[22]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[22];goto l22;
l22:;{u t0=s[24],t1=s[23],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[23]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[23];goto l28;
l28:;{u t0=s[24],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[24]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[19]+(u)2ull;x=v1>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[24];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[24];goto l35;
l35:;{u t0=v1,t1=s[23];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[22];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[21];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[20];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[19]+(u)4ull;c=(i)v6<(i)s[18];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;s[23]=t4;s[24]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[13],t1=s[14],t2=s[15],t3=s[16],t4=s[17];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;v6=N;goto l41;
l40:;v6=v6;goto l41;
l41:;v5=(u)0x29;c=v4==v5;if(c){goto l42;}goto l43;
l42:;s[17]=(u)0ull;goto l44;
l43:;s[17]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;s[15]=N;goto l47;
l46:;s[15]=v2;goto l47;
l47:;v2=(u)0x29;c=v3==v2;if(c){goto l48;}goto l49;
l48:;s[13]=N;goto l50;
l49:;s[13]=v3;goto l50;
l50:;v3=(u)0x29;c=v1==v3;if(c){goto l51;}goto l52;
l51:;s[14]=N;goto l53;
l52:;s[14]=v1;goto l53;
l53:;r->x[0]=s[11];r->x[1]=v6;CALL(M(K(10)+11),2,6);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=K(4);r->x[3]=s[17];r->x[4]=K(5);r->x[5]=s[15];r->x[6]=K(6);r->x[7]=s[13];s[0]=K(7);s[1]=s[14];CALL(M(K(11)+11),10,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f2550(run*r,u at){enum{base=2550};u v1,v2,v3,v4,v5,v6;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;if(r->n<2)goto bad;s[2]=r->x[0];s[3]=r->x[1];s[4]=r->n>2?r->x[2]:N;s[5]=r->n>3?r->x[3]:N;s[6]=r->n>4?r->x[4]:N;s[7]=r->n>5?r->x[5]:N;s[8]=r->n>6?r->x[6]:N;s[9]=r->n>7?r->x[7]:N;s[10]=r->n<<1;s[11]=r->x[0];s[12]=r->x[1];s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=s[10];c=(i)(u)4ull<(i)s[18];if(c){goto l1;}goto l2;
l1:;v1=s[18]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[13],t2=s[14],t3=s[15],t4=s[16],t5=s[17];s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;s[23]=t4;s[24]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[19]>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[20]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[20];goto l10;
l10:;{u t0=s[24],t1=s[23],t2=s[22],t3=s[21],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[21]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[21];goto l16;
l16:;{u t0=s[24],t1=s[23],t2=s[22],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[22]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[22];goto l22;
l22:;{u t0=s[24],t1=s[23],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[23]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[23];goto l28;
l28:;{u t0=s[24],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[24]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[19]+(u)2ull;x=v1>>1;v1=(x<8?s[2+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[24];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[10];r->x[1]=4;r->x[2]=(u)(s+2);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[24];goto l35;
l35:;{u t0=v1,t1=s[23];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[22];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[21];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[20];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[19]+(u)4ull;c=(i)v6<(i)s[18];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;s[23]=t4;s[24]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[13],t1=s[14],t2=s[15],t3=s[16],t4=s[17];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;v6=N;goto l41;
l40:;v6=v6;goto l41;
l41:;v5=(u)0x29;c=v4==v5;if(c){goto l42;}goto l43;
l42:;s[17]=(u)0ull;goto l44;
l43:;s[17]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;s[15]=N;goto l47;
l46:;s[15]=v2;goto l47;
l47:;v2=(u)0x29;c=v3==v2;if(c){goto l48;}goto l49;
l48:;s[13]=N;goto l50;
l49:;s[13]=v3;goto l50;
l50:;v3=(u)0x29;c=v1==v3;if(c){goto l51;}goto l52;
l51:;s[14]=N;goto l53;
l52:;s[14]=v1;goto l53;
l53:;r->x[0]=s[11];r->x[1]=v6;CALL(M(K(10)+11),2,6);v6=r->x[0];r->x[0]=v6;CALL(M(K(11)+11),1,7);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=K(4);r->x[3]=s[17];r->x[4]=K(5);r->x[5]=s[15];r->x[6]=K(6);r->x[7]=s[13];s[0]=K(7);s[1]=s[14];CALL(M(K(12)+11),10,8);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f2560(run*r,u at){enum{base=2560};u v1,v2,v3,v4,v5;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=r->x[2];s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=s[8];c=(i)(u)6ull<(i)s[16];if(c){goto l1;}goto l2;
l1:;v1=s[16]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[12],t2=s[13],t3=s[14],t4=s[15];s[17]=t0;s[18]=t1;s[19]=t2;s[20]=t3;s[21]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[17]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[18]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[18];goto l10;
l10:;{u t0=s[21],t1=s[20],t2=s[19],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[19]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[19];goto l16;
l16:;{u t0=s[21],t1=s[20],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[20]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[20];goto l22;
l22:;{u t0=s[21],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[21]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[17]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[21];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[21];goto l29;
l29:;{u t0=v1,t1=s[20];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[19];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[18];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[17]+(u)4ull;c=(i)v5<(i)s[16];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[17]=t0;s[18]=t1;s[19]=t2;s[20]=t3;s[21]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[12],t1=s[13],t2=s[14],t3=s[15];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=N;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=s[11];r->x[3]=v5;r->x[4]=v3;r->x[5]=v2;r->x[6]=v1;JUMP(M(K(9)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f2567(run*r,u at){enum{base=2567};u v1,v2,v3,v4,v5,v6,v7,v8;BEGIN(256)
ENTER(256);k=r->f;s[31]=k;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;if(r->n<3)goto bad;s[3]=r->x[0];s[4]=r->x[1];s[5]=r->x[2];s[6]=r->n>3?r->x[3]:N;s[7]=r->n>4?r->x[4]:N;s[8]=r->n>5?r->x[5]:N;s[9]=r->n>6?r->x[6]:N;s[10]=r->n>7?r->x[7]:N;s[11]=r->n<<1;s[12]=r->x[0];s[13]=r->x[1];s[14]=r->x[2];s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=(u)0x29;s[21]=(u)0x29;s[22]=s[11];c=(i)(u)6ull<(i)s[22];if(c){goto l1;}goto l2;
l1:;v1=s[22]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[15],t2=s[16],t3=s[17],t4=s[18],t5=s[19],t6=s[20],t7=s[21];s[23]=t0;s[24]=t1;s[25]=t2;s[26]=t3;s[27]=t4;s[28]=t5;s[29]=t6;s[30]=t7;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[23]>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[24]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[24];goto l10;
l10:;{u t0=s[30],t1=s[29],t2=s[28],t3=s[27],t4=s[26],t5=s[25],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[25]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[25];goto l16;
l16:;{u t0=s[30],t1=s[29],t2=s[28],t3=s[27],t4=s[26],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[26]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[26];goto l22;
l22:;{u t0=s[30],t1=s[29],t2=s[28],t3=s[27],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[27]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[27];goto l28;
l28:;{u t0=s[30],t1=s[29],t2=s[28],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[28]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[28];goto l34;
l34:;{u t0=s[30],t1=s[29],t2=v2;v1=t0;v2=t1;v3=t2;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v2=(u)0x29;c=s[29]==v2;if(c){goto l38;}goto l39;
l38:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l40;
l39:;v2=s[29];goto l40;
l40:;{u t0=s[30],t1=v2;v1=t0;v2=t1;}goto l41;
l37:;c=v1==K(9);if(c){goto l42;}goto l43;
l42:;v1=(u)0x29;c=s[30]==v1;if(c){goto l44;}goto l45;
l44:;v1=s[23]+(u)2ull;x=v1>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l46;
l45:;v1=s[30];goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(11)+11),2,5);v1=s[30];goto l47;
l47:;{u t0=v1,t1=s[29];v1=t0;v2=t1;}goto l41;
l41:;{u t0=v1,t1=v2,t2=s[28];v1=t0;v2=t1;v3=t2;}goto l35;
l35:;{u t0=v1,t1=v2,t2=v3,t3=s[27];v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l29:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[26];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l23:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[25];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l17:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[24];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l11:;v8=s[23]+(u)4ull;c=(i)v8<(i)s[22];if(c){goto l48;}goto l49;
l48:;{u t0=v8,t1=v7,t2=v6,t3=v1,t4=v2,t5=v4,t6=v3,t7=v5;s[23]=t0;s[24]=t1;s[25]=t2;s[26]=t3;s[27]=t4;s[28]=t5;s[29]=t6;s[30]=t7;}goto l5;
l49:;{u t0=v7,t1=v6,t2=v1,t3=v2,t4=v4,t5=v3,t6=v5;v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l2:;{u t0=s[15],t1=s[16],t2=s[17],t3=s[18],t4=s[19],t5=s[20],t6=s[21];v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l50:;v7=(u)0x29;c=v8==v7;if(c){goto l51;}goto l52;
l51:;v8=N;goto l53;
l52:;v8=v8;goto l53;
l53:;v7=(u)0x29;c=v6==v7;if(c){goto l54;}goto l55;
l54:;v6=N;goto l56;
l55:;v6=v6;goto l56;
l56:;v7=(u)0x29;c=v2==v7;if(c){goto l57;}goto l58;
l57:;v2=N;goto l59;
l58:;v2=v2;goto l59;
l59:;v7=(u)0x29;c=v3==v7;if(c){goto l60;}goto l61;
l60:;s[22]=(u)0ull;goto l62;
l61:;s[22]=v3;goto l62;
l62:;v3=(u)0x29;c=v5==v3;if(c){goto l63;}goto l64;
l63:;s[20]=N;goto l65;
l64:;s[20]=v5;goto l65;
l65:;v5=(u)0x29;c=v4==v5;if(c){goto l66;}goto l67;
l66:;s[18]=N;goto l68;
l67:;s[18]=v4;goto l68;
l68:;v4=(u)0x29;c=v1==v4;if(c){goto l69;}goto l70;
l69:;s[16]=N;goto l71;
l70:;s[16]=v1;goto l71;
l71:;r->x[0]=s[13];r->x[1]=v8;r->x[2]=v6;r->x[3]=v2;CALL(M(K(12)+11),4,6);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=s[14];r->x[3]=K(6);r->x[4]=s[22];r->x[5]=K(7);r->x[6]=s[20];r->x[7]=K(8);s[0]=s[18];s[1]=K(9);s[2]=s[16];CALL(M(K(13)+11),11,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,8);stuck();}stuck();}
u f2576(run*r,u at){enum{base=2576};u v1,v2,v3,v4,v5,v6;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;if(r->n<3)goto bad;s[3]=r->x[0];s[4]=r->x[1];s[5]=r->x[2];s[6]=r->n>3?r->x[3]:N;s[7]=r->n>4?r->x[4]:N;s[8]=r->n>5?r->x[5]:N;s[9]=r->n>6?r->x[6]:N;s[10]=r->n>7?r->x[7]:N;s[11]=r->n<<1;s[12]=r->x[0];s[13]=r->x[1];s[14]=r->x[2];s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=s[11];c=(i)(u)6ull<(i)s[20];if(c){goto l1;}goto l2;
l1:;v1=s[20]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[15],t2=s[16],t3=s[17],t4=s[18],t5=s[19];s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[21]>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[22]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[22];goto l10;
l10:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[23]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[23];goto l16;
l16:;{u t0=s[26],t1=s[25],t2=s[24],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[24]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[24];goto l22;
l22:;{u t0=s[26],t1=s[25],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[25]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[25];goto l28;
l28:;{u t0=s[26],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[26]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[21]+(u)2ull;x=v1>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[26];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[26];goto l35;
l35:;{u t0=v1,t1=s[25];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[24];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[23];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[22];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[21]+(u)4ull;c=(i)v6<(i)s[20];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[15],t1=s[16],t2=s[17],t3=s[18],t4=s[19];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;v6=N;goto l41;
l40:;v6=v6;goto l41;
l41:;v5=(u)0x29;c=v4==v5;if(c){goto l42;}goto l43;
l42:;s[19]=(u)0ull;goto l44;
l43:;s[19]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;s[17]=N;goto l47;
l46:;s[17]=v2;goto l47;
l47:;v2=(u)0x29;c=v3==v2;if(c){goto l48;}goto l49;
l48:;s[15]=N;goto l50;
l49:;s[15]=v3;goto l50;
l50:;v3=(u)0x29;c=v1==v3;if(c){goto l51;}goto l52;
l51:;s[16]=N;goto l53;
l52:;s[16]=v1;goto l53;
l53:;r->x[0]=s[13];r->x[1]=v6;CALL(M(K(10)+11),2,6);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=s[14];r->x[3]=K(4);r->x[4]=s[19];r->x[5]=K(5);r->x[6]=s[17];r->x[7]=K(6);s[0]=s[15];s[1]=K(7);s[2]=s[16];CALL(M(K(11)+11),11,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f2585(run*r,u at){enum{base=2585};u v1,v2,v3,v4,v5,v6;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;if(r->n<3)goto bad;s[3]=r->x[0];s[4]=r->x[1];s[5]=r->x[2];s[6]=r->n>3?r->x[3]:N;s[7]=r->n>4?r->x[4]:N;s[8]=r->n>5?r->x[5]:N;s[9]=r->n>6?r->x[6]:N;s[10]=r->n>7?r->x[7]:N;s[11]=r->n<<1;s[12]=r->x[0];s[13]=r->x[1];s[14]=r->x[2];s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=s[11];c=(i)(u)6ull<(i)s[20];if(c){goto l1;}goto l2;
l1:;v1=s[20]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[15],t2=s[16],t3=s[17],t4=s[18],t5=s[19];s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[21]>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[22]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[22];goto l10;
l10:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[23]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[23];goto l16;
l16:;{u t0=s[26],t1=s[25],t2=s[24],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[24]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[24];goto l22;
l22:;{u t0=s[26],t1=s[25],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[25]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[25];goto l28;
l28:;{u t0=s[26],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[26]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[21]+(u)2ull;x=v1>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[26];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[26];goto l35;
l35:;{u t0=v1,t1=s[25];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[24];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[23];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[22];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[21]+(u)4ull;c=(i)v6<(i)s[20];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[15],t1=s[16],t2=s[17],t3=s[18],t4=s[19];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;v6=N;goto l41;
l40:;v6=v6;goto l41;
l41:;v5=(u)0x29;c=v4==v5;if(c){goto l42;}goto l43;
l42:;s[19]=(u)0ull;goto l44;
l43:;s[19]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;s[17]=N;goto l47;
l46:;s[17]=v2;goto l47;
l47:;v2=(u)0x29;c=v3==v2;if(c){goto l48;}goto l49;
l48:;s[15]=N;goto l50;
l49:;s[15]=v3;goto l50;
l50:;v3=(u)0x29;c=v1==v3;if(c){goto l51;}goto l52;
l51:;s[16]=N;goto l53;
l52:;s[16]=v1;goto l53;
l53:;r->x[0]=s[13];r->x[1]=v6;CALL(M(K(10)+11),2,6);v6=r->x[0];r->x[0]=v6;CALL(M(K(11)+11),1,7);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=s[14];r->x[3]=K(4);r->x[4]=s[19];r->x[5]=K(5);r->x[6]=s[17];r->x[7]=K(6);s[0]=s[15];s[1]=K(7);s[2]=s[16];CALL(M(K(12)+11),11,8);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f2595(run*r,u at){enum{base=2595};u v1,v2,v3,v4,v5;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=r->x[2];s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=s[8];c=(i)(u)6ull<(i)s[16];if(c){goto l1;}goto l2;
l1:;v1=s[16]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[12],t2=s[13],t3=s[14],t4=s[15];s[17]=t0;s[18]=t1;s[19]=t2;s[20]=t3;s[21]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[17]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[18]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[18];goto l10;
l10:;{u t0=s[21],t1=s[20],t2=s[19],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[19]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[19];goto l16;
l16:;{u t0=s[21],t1=s[20],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[20]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[20];goto l22;
l22:;{u t0=s[21],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[21]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[17]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[21];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[21];goto l29;
l29:;{u t0=v1,t1=s[20];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[19];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[18];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[17]+(u)4ull;c=(i)v5<(i)s[16];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[17]=t0;s[18]=t1;s[19]=t2;s[20]=t3;s[21]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[12],t1=s[13],t2=s[14],t3=s[15];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=N;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=s[11];r->x[3]=v5;r->x[4]=v3;r->x[5]=v2;r->x[6]=v1;CALL(M(K(9)+11),7,6);v2=r->x[0];r->x[0]=s[11];r->x[1]=v2;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f2603(run*r,u at){enum{base=2603};u v1,v2,v3,v4,v5,v6,v7,v8;BEGIN(256)
ENTER(256);k=r->f;s[31]=k;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;if(r->n<3)goto bad;s[3]=r->x[0];s[4]=r->x[1];s[5]=r->x[2];s[6]=r->n>3?r->x[3]:N;s[7]=r->n>4?r->x[4]:N;s[8]=r->n>5?r->x[5]:N;s[9]=r->n>6?r->x[6]:N;s[10]=r->n>7?r->x[7]:N;s[11]=r->n<<1;s[12]=r->x[0];s[13]=r->x[1];s[14]=r->x[2];s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=(u)0x29;s[21]=(u)0x29;s[22]=s[11];c=(i)(u)6ull<(i)s[22];if(c){goto l1;}goto l2;
l1:;v1=s[22]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[15],t2=s[16],t3=s[17],t4=s[18],t5=s[19],t6=s[20],t7=s[21];s[23]=t0;s[24]=t1;s[25]=t2;s[26]=t3;s[27]=t4;s[28]=t5;s[29]=t6;s[30]=t7;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[23]>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[24]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[24];goto l10;
l10:;{u t0=s[30],t1=s[29],t2=s[28],t3=s[27],t4=s[26],t5=s[25],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[25]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[25];goto l16;
l16:;{u t0=s[30],t1=s[29],t2=s[28],t3=s[27],t4=s[26],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[26]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[26];goto l22;
l22:;{u t0=s[30],t1=s[29],t2=s[28],t3=s[27],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[27]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[27];goto l28;
l28:;{u t0=s[30],t1=s[29],t2=s[28],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[28]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[28];goto l34;
l34:;{u t0=s[30],t1=s[29],t2=v2;v1=t0;v2=t1;v3=t2;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v2=(u)0x29;c=s[29]==v2;if(c){goto l38;}goto l39;
l38:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l40;
l39:;v2=s[29];goto l40;
l40:;{u t0=s[30],t1=v2;v1=t0;v2=t1;}goto l41;
l37:;c=v1==K(9);if(c){goto l42;}goto l43;
l42:;v1=(u)0x29;c=s[30]==v1;if(c){goto l44;}goto l45;
l44:;v1=s[23]+(u)2ull;x=v1>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l46;
l45:;v1=s[30];goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(11)+11),2,5);v1=s[30];goto l47;
l47:;{u t0=v1,t1=s[29];v1=t0;v2=t1;}goto l41;
l41:;{u t0=v1,t1=v2,t2=s[28];v1=t0;v2=t1;v3=t2;}goto l35;
l35:;{u t0=v1,t1=v2,t2=v3,t3=s[27];v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l29:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[26];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l23:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[25];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l17:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[24];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l11:;v8=s[23]+(u)4ull;c=(i)v8<(i)s[22];if(c){goto l48;}goto l49;
l48:;{u t0=v8,t1=v7,t2=v6,t3=v1,t4=v2,t5=v4,t6=v3,t7=v5;s[23]=t0;s[24]=t1;s[25]=t2;s[26]=t3;s[27]=t4;s[28]=t5;s[29]=t6;s[30]=t7;}goto l5;
l49:;{u t0=v7,t1=v6,t2=v1,t3=v2,t4=v4,t5=v3,t6=v5;v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l2:;{u t0=s[15],t1=s[16],t2=s[17],t3=s[18],t4=s[19],t5=s[20],t6=s[21];v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l50:;v7=(u)0x29;c=v8==v7;if(c){goto l51;}goto l52;
l51:;v8=N;goto l53;
l52:;v8=v8;goto l53;
l53:;v7=(u)0x29;c=v6==v7;if(c){goto l54;}goto l55;
l54:;v6=N;goto l56;
l55:;v6=v6;goto l56;
l56:;v7=(u)0x29;c=v2==v7;if(c){goto l57;}goto l58;
l57:;v2=N;goto l59;
l58:;v2=v2;goto l59;
l59:;v7=(u)0x29;c=v3==v7;if(c){goto l60;}goto l61;
l60:;s[22]=(u)0ull;goto l62;
l61:;s[22]=v3;goto l62;
l62:;v3=(u)0x29;c=v5==v3;if(c){goto l63;}goto l64;
l63:;s[20]=N;goto l65;
l64:;s[20]=v5;goto l65;
l65:;v5=(u)0x29;c=v4==v5;if(c){goto l66;}goto l67;
l66:;s[18]=N;goto l68;
l67:;s[18]=v4;goto l68;
l68:;v4=(u)0x29;c=v1==v4;if(c){goto l69;}goto l70;
l69:;s[16]=N;goto l71;
l70:;s[16]=v1;goto l71;
l71:;r->x[0]=s[13];r->x[1]=v8;r->x[2]=v6;r->x[3]=v2;CALL(M(K(12)+11),4,6);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=s[14];r->x[3]=K(6);r->x[4]=s[22];r->x[5]=K(7);r->x[6]=s[20];r->x[7]=K(8);s[0]=s[18];s[1]=K(9);s[2]=s[16];CALL(M(K(13)+11),11,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,8);stuck();}stuck();}
u f2612(run*r,u at){enum{base=2612};u v1,v2,v3,v4,v5,v6;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;if(r->n<3)goto bad;s[3]=r->x[0];s[4]=r->x[1];s[5]=r->x[2];s[6]=r->n>3?r->x[3]:N;s[7]=r->n>4?r->x[4]:N;s[8]=r->n>5?r->x[5]:N;s[9]=r->n>6?r->x[6]:N;s[10]=r->n>7?r->x[7]:N;s[11]=r->n<<1;s[12]=r->x[0];s[13]=r->x[1];s[14]=r->x[2];s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=s[11];c=(i)(u)6ull<(i)s[20];if(c){goto l1;}goto l2;
l1:;v1=s[20]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[15],t2=s[16],t3=s[17],t4=s[18],t5=s[19];s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[21]>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[22]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[22];goto l10;
l10:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[23]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[23];goto l16;
l16:;{u t0=s[26],t1=s[25],t2=s[24],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[24]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[24];goto l22;
l22:;{u t0=s[26],t1=s[25],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[25]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[25];goto l28;
l28:;{u t0=s[26],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[26]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[21]+(u)2ull;x=v1>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[26];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[26];goto l35;
l35:;{u t0=v1,t1=s[25];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[24];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[23];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[22];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[21]+(u)4ull;c=(i)v6<(i)s[20];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[15],t1=s[16],t2=s[17],t3=s[18],t4=s[19];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;v6=N;goto l41;
l40:;v6=v6;goto l41;
l41:;v5=(u)0x29;c=v4==v5;if(c){goto l42;}goto l43;
l42:;s[19]=(u)0ull;goto l44;
l43:;s[19]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;s[17]=N;goto l47;
l46:;s[17]=v2;goto l47;
l47:;v2=(u)0x29;c=v3==v2;if(c){goto l48;}goto l49;
l48:;s[15]=N;goto l50;
l49:;s[15]=v3;goto l50;
l50:;v3=(u)0x29;c=v1==v3;if(c){goto l51;}goto l52;
l51:;s[16]=N;goto l53;
l52:;s[16]=v1;goto l53;
l53:;r->x[0]=s[13];r->x[1]=v6;CALL(M(K(10)+11),2,6);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=s[14];r->x[3]=K(4);r->x[4]=s[19];r->x[5]=K(5);r->x[6]=s[17];r->x[7]=K(6);s[0]=s[15];s[1]=K(7);s[2]=s[16];CALL(M(K(11)+11),11,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f2621(run*r,u at){enum{base=2621};u v1,v2,v3,v4,v5,v6;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;if(r->n<3)goto bad;s[3]=r->x[0];s[4]=r->x[1];s[5]=r->x[2];s[6]=r->n>3?r->x[3]:N;s[7]=r->n>4?r->x[4]:N;s[8]=r->n>5?r->x[5]:N;s[9]=r->n>6?r->x[6]:N;s[10]=r->n>7?r->x[7]:N;s[11]=r->n<<1;s[12]=r->x[0];s[13]=r->x[1];s[14]=r->x[2];s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=s[11];c=(i)(u)6ull<(i)s[20];if(c){goto l1;}goto l2;
l1:;v1=s[20]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[15],t2=s[16],t3=s[17],t4=s[18],t5=s[19];s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[21]>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[22]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[22];goto l10;
l10:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[23]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[23];goto l16;
l16:;{u t0=s[26],t1=s[25],t2=s[24],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[24]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[24];goto l22;
l22:;{u t0=s[26],t1=s[25],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[25]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[25];goto l28;
l28:;{u t0=s[26],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[26]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[21]+(u)2ull;x=v1>>1;v1=(x<8?s[3+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[26];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[11];r->x[1]=6;r->x[2]=(u)(s+3);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[26];goto l35;
l35:;{u t0=v1,t1=s[25];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[24];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[23];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[22];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[21]+(u)4ull;c=(i)v6<(i)s[20];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[15],t1=s[16],t2=s[17],t3=s[18],t4=s[19];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;v6=N;goto l41;
l40:;v6=v6;goto l41;
l41:;v5=(u)0x29;c=v4==v5;if(c){goto l42;}goto l43;
l42:;s[19]=(u)0ull;goto l44;
l43:;s[19]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;s[17]=N;goto l47;
l46:;s[17]=v2;goto l47;
l47:;v2=(u)0x29;c=v3==v2;if(c){goto l48;}goto l49;
l48:;s[15]=N;goto l50;
l49:;s[15]=v3;goto l50;
l50:;v3=(u)0x29;c=v1==v3;if(c){goto l51;}goto l52;
l51:;s[16]=N;goto l53;
l52:;s[16]=v1;goto l53;
l53:;r->x[0]=s[13];r->x[1]=v6;CALL(M(K(10)+11),2,6);v6=r->x[0];r->x[0]=v6;CALL(M(K(11)+11),1,7);v6=r->x[0];r->x[0]=v6;r->x[1]=s[12];r->x[2]=s[14];r->x[3]=K(4);r->x[4]=s[19];r->x[5]=K(5);r->x[6]=s[17];r->x[7]=K(6);s[0]=s[15];s[1]=K(7);s[2]=s[16];CALL(M(K(12)+11),11,8);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f2631(run*r,u at){enum{base=2631};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=6)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];c=(s[1]&15)==1;if(c){goto l1;}goto l2;
l1:;c=s[2]==(u)0ull;if(c){goto l3;}goto l2;
l3:;if(s[3]!=N){goto l2;}goto l4;
l4:;if(s[5]!=N){goto l2;}goto l5;
l5:;{u t0=s[1],t1=N;s[6]=t0;s[7]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[6]!=N){goto l7;}goto l8;
l8:;r->x[0]=s[7];JUMP(M(K(1)+11),1);
l7:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(s[6]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=v1;CALL(r->f,1,4);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;v1=s[7];goto l11;
l10:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(s[6]-1);l12:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v1=s[8];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[7];v2=x+1;v1=v2;goto l11;
l11:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v2=M(s[6]+7);{u t0=v2,t1=v1;s[6]=t0;s[7]=t1;}goto l6;
l2:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=N;CALL(M(K(6)+11),3,8);s[6]=r->x[0];r->x[0]=s[1];CALL(M(K(7)+11),1,9);s[8]=r->x[0];if(s[5]!=N){goto l13;}goto l14;
l13:;{u a=(u)0ull,b=s[5];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l15:;v1=(u)0ull;goto l17;
l16:;v1=s[5];goto l17;
l17:;s[5]=v1;goto l18;
l14:;s[5]=(u)18446744073709551614ull;goto l18;
l18:;if(s[4]!=N){goto l19;}goto l20;
l19:;r->x[0]=s[6];CALL(M(K(1)+11),1,11);v1=r->x[0];v1=v1;goto l21;
l20:;v1=s[6];goto l21;
l21:;{u t0=v1,t1=N,t2=s[5],t3=(u)0ull;s[5]=t0;s[6]=t1;s[7]=t2;s[9]=t3;}goto l22;
l23:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,12);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(2);CALL(M(K(3)+11),2,13);stuck();}s[10]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(2);CALL(M(K(3)+11),2,14);stuck();}s[11]=M(s[5]+7);if(s[4]!=N){goto l24;}goto l25;
l24:;{u a=s[8],b=s[9];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,15);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,16);x=r->x[0];}}v1=x;v1=v1;goto l26;
l25:;v1=s[9];goto l26;
l26:;{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,17);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l28;
l28:;if(s[3]!=N){goto l29;}goto l30;
l29:;{u a=v1,b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l27;
l30:;{u a=s[7],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l31;
l31:;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(3)+11),2,20);stuck();}}r->x[0]=s[10];CALL(r->f,1,21);v1=r->x[0];if(v1!=N){goto l32;}goto l27;
l32:;{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,22);x=r->x[0];}}v1=x;{u t0=v1,t1=s[6];v1=t0;v2=t1;}goto l33;
l27:;l34:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,23);goto l34;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=s[6];v1=x+1;{u t0=s[7],t1=v1;v1=t0;v2=t1;}goto l33;
l33:;{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[12]=v2;s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,24);v2=s[12];v1=s[10];x=r->x[0];}}v3=x;{u t0=s[11],t1=v2,t2=v1,t3=v3;s[5]=t0;s[6]=t1;s[7]=t2;s[9]=t3;}goto l22;
l22:;if(s[5]!=N){goto l23;}goto l35;
l35:;if(s[4]!=N){goto l36;}goto l37;
l36:;v2=s[6];goto l38;
l37:;r->x[0]=s[6];CALL(M(K(1)+11),1,25);v2=r->x[0];v2=v2;goto l38;
l38:;r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,26);stuck();}stuck();}
u f2658(run*r,u at){enum{base=2658};u v1,v2,v3;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=7)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];s[6]=r->x[6];r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=N;CALL(M(K(0)+11),3,1);s[7]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,2);s[8]=r->x[0];if(s[6]!=N){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=s[6];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;v1=(u)0ull;goto l5;
l4:;v1=s[6];goto l5;
l5:;s[6]=v1;goto l6;
l2:;s[6]=(u)18446744073709551614ull;goto l6;
l6:;if(s[5]!=N){goto l7;}goto l8;
l7:;r->x[0]=s[7];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l9;
l8:;v1=s[7];goto l9;
l9:;{u t0=v1,t1=N,t2=s[6],t3=(u)0ull;s[6]=t0;s[7]=t1;s[9]=t2;s[10]=t3;}goto l10;
l11:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,5);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[11]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}s[12]=M(s[6]+7);if(s[5]!=N){goto l12;}goto l13;
l12:;{u a=s[8],b=s[10];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;v1=v1;goto l14;
l13:;v1=s[10];goto l14;
l14:;{u a=v1,b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[13]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v1=s[13];x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;if(s[4]!=N){goto l17;}goto l18;
l17:;{u a=v1,b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l15;
l18:;{u a=s[9],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l19;
l19:;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(6)+11),2,13);stuck();}}r->x[0]=s[11];CALL(r->f,1,14);v1=r->x[0];if(v1!=N){goto l20;}goto l15;
l20:;{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,15);x=r->x[0];}}v1=x;l21:x=r->room+16;if(x>BLOCK(2)){s[13]=v1;r->x[0]=32;CALL(M(K(11)+11),1,16);v1=s[13];goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=s[7];v2=x+1;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l22;
l15:;l23:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,17);goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[11];((u*)x)[1]=s[7];v1=x+1;{u t0=s[9],t1=v1;v1=t0;v2=t1;}goto l22;
l22:;{u a=s[10],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[13]=v2;s[11]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,18);v2=s[13];v1=s[11];x=r->x[0];}}v3=x;{u t0=s[12],t1=v2,t2=v1,t3=v3;s[6]=t0;s[7]=t1;s[9]=t2;s[10]=t3;}goto l10;
l10:;if(s[6]!=N){goto l11;}goto l24;
l24:;if(s[5]!=N){goto l25;}goto l26;
l25:;v2=s[7];goto l27;
l26:;r->x[0]=s[7];CALL(M(K(3)+11),1,19);v2=r->x[0];v2=v2;goto l27;
l27:;r->x[0]=v2;r->x[1]=s[2];JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,20);stuck();}stuck();}
u f2679(run*r,u at){enum{base=2679};u v1,v2,v3,v4,v5,v6,v7;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=s[8];c=(i)(u)2ull<(i)s[16];if(c){goto l1;}goto l2;
l1:;v1=s[16]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14],t6=s[15];s[17]=t0;s[18]=t1;s[19]=t2;s[20]=t3;s[21]=t4;s[22]=t5;s[23]=t6;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[17]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[18]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[18];goto l10;
l10:;{u t0=s[23],t1=s[22],t2=s[21],t3=s[20],t4=s[19],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[19]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[19];goto l16;
l16:;{u t0=s[23],t1=s[22],t2=s[21],t3=s[20],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[20]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[20];goto l22;
l22:;{u t0=s[23],t1=s[22],t2=s[21],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[21]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[21];goto l28;
l28:;{u t0=s[23],t1=s[22],t2=v2;v1=t0;v2=t1;v3=t2;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[22]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[17]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[22];goto l34;
l34:;{u t0=s[23],t1=v2;v1=t0;v2=t1;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v1=(u)0x29;c=s[23]==v1;if(c){goto l38;}goto l39;
l38:;v1=s[17]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l40;
l39:;v1=s[23];goto l40;
l40:;v1=v1;goto l41;
l37:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(10)+11),2,5);v1=s[23];goto l41;
l41:;{u t0=v1,t1=s[22];v1=t0;v2=t1;}goto l35;
l35:;{u t0=v1,t1=v2,t2=s[21];v1=t0;v2=t1;v3=t2;}goto l29;
l29:;{u t0=v1,t1=v2,t2=v3,t3=s[20];v2=t0;v1=t1;v3=t2;v4=t3;}goto l23;
l23:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[19];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l17;
l17:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[18];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l11;
l11:;v7=s[17]+(u)4ull;c=(i)v7<(i)s[16];if(c){goto l42;}goto l43;
l42:;{u t0=v7,t1=v6,t2=v5,t3=v1,t4=v3,t5=v2,t6=v4;s[17]=t0;s[18]=t1;s[19]=t2;s[20]=t3;s[21]=t4;s[22]=t5;s[23]=t6;}goto l5;
l43:;{u t0=v6,t1=v5,t2=v1,t3=v3,t4=v2,t5=v4;v7=t0;v5=t1;v3=t2;v4=t3;v2=t4;v1=t5;}goto l44;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15];v7=t0;v5=t1;v3=t2;v4=t3;v2=t4;v1=t5;}goto l44;
l44:;v6=(u)0x29;c=v7==v6;if(c){goto l45;}goto l46;
l45:;s[16]=N;goto l47;
l46:;s[16]=v7;goto l47;
l47:;v7=(u)0x29;c=v5==v7;if(c){goto l48;}goto l49;
l48:;s[14]=N;goto l50;
l49:;s[14]=v5;goto l50;
l50:;v5=(u)0x29;c=v3==v5;if(c){goto l51;}goto l52;
l51:;s[12]=N;goto l53;
l52:;s[12]=v3;goto l53;
l53:;v3=(u)0x29;c=v4==v3;if(c){goto l54;}goto l55;
l54:;s[10]=(u)0ull;goto l56;
l55:;s[10]=v4;goto l56;
l56:;v4=(u)0x29;c=v2==v4;if(c){goto l57;}goto l58;
l57:;s[11]=N;goto l59;
l58:;s[11]=v2;goto l59;
l59:;v2=(u)0x29;c=v1==v2;if(c){goto l60;}goto l61;
l60:;s[13]=N;goto l62;
l61:;s[13]=v1;goto l62;
l62:;r->x[0]=s[9];r->x[1]=(u)0ull;r->x[2]=N;CALL(M(K(11)+11),3,6);s[15]=r->x[0];r->x[0]=s[9];CALL(M(K(12)+11),1,7);s[17]=r->x[0];if(s[13]!=N){goto l63;}goto l64;
l63:;v1=s[15];goto l65;
l64:;r->x[0]=s[15];CALL(M(K(13)+11),1,8);v1=r->x[0];v1=v1;goto l65;
l65:;{u t0=v1,t1=N,t2=(u)0ull;s[15]=t0;s[18]=t1;s[19]=t2;}goto l66;
l67:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,9);}if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(14);CALL(M(K(15)+11),2,10);stuck();}s[20]=M(s[15]-1);if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(14);CALL(M(K(15)+11),2,11);stuck();}s[21]=M(s[15]+7);if(s[13]!=N){goto l68;}goto l69;
l68:;v1=s[19];goto l70;
l69:;{u a=s[17],b=s[19];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,12);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,13);x=r->x[0];}}v1=x;v1=v1;goto l70;
l70:;{u a=v1,b=s[10];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[22]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,14);v1=s[22];x=r->x[0];}}c=x!=N;if(c){goto l71;}goto l72;
l72:;if(s[11]!=N){goto l73;}goto l74;
l73:;{u a=v1,b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l74;}goto l71;
l74:;if(s[12]!=N){goto l75;}goto l76;
l75:;r->f=s[12];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(15)+11),2,16);stuck();}}r->x[0]=s[20];CALL(r->f,1,17);v1=r->x[0];v1=v1;goto l77;
l76:;v1=s[20];goto l77;
l77:;r->x[0]=v1;r->x[1]=s[16];r->x[2]=s[14];r->x[3]=s[12];CALL(M(K(19)+11),4,18);v1=r->x[0];r->x[0]=v1;r->x[1]=s[18];CALL(M(K(20)+11),2,19);v1=r->x[0];if(v1!=N){goto l78;}goto l71;
l78:;v1=s[18];goto l79;
l71:;l80:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(21)+11),1,20);goto l80;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[20];((u*)x)[1]=s[18];v1=x+1;v1=v1;goto l79;
l79:;{u a=s[19],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[20]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,21);v1=s[20];x=r->x[0];}}v2=x;{u t0=s[21],t1=v1,t2=v2;s[15]=t0;s[18]=t1;s[19]=t2;}goto l66;
l66:;if(s[15]!=N){goto l67;}goto l81;
l81:;if(s[13]!=N){goto l82;}goto l83;
l82:;r->x[0]=s[18];CALL(M(K(13)+11),1,22);v1=r->x[0];v1=v1;goto l84;
l83:;v1=s[18];goto l84;
l84:;r->x[0]=v1;r->x[1]=s[9];JUMP(M(K(23)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,23);stuck();}stuck();}
u f2703(run*r,u at){enum{base=2703};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f2709(run*r,u at){enum{base=2709};u v1,v2,v3,v4,v5,v6,v7,v8,v9;BEGIN(240)
ENTER(240);k=r->f;s[29]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=s[8];c=(i)(u)4ull<(i)s[19];if(c){goto l1;}goto l2;
l1:;v1=s[19]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15],t6=s[16],t7=s[17],t8=s[18];s[20]=t0;s[21]=t1;s[22]=t2;s[23]=t3;s[24]=t4;s[25]=t5;s[26]=t6;s[27]=t7;s[28]=t8;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[20]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[21]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[21];goto l10;
l10:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=s[23],t6=s[22],t7=v2;v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[22]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[22];goto l16;
l16:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=s[23],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[23]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[23];goto l22;
l22:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[24]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[24];goto l28;
l28:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[25]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[25];goto l34;
l34:;{u t0=s[28],t1=s[27],t2=s[26],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v2=(u)0x29;c=s[26]==v2;if(c){goto l38;}goto l39;
l38:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l40;
l39:;v2=s[26];goto l40;
l40:;{u t0=s[28],t1=s[27],t2=v2;v1=t0;v2=t1;v3=t2;}goto l41;
l37:;c=v1==K(9);if(c){goto l42;}goto l43;
l42:;v2=(u)0x29;c=s[27]==v2;if(c){goto l44;}goto l45;
l44:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l46;
l45:;v2=s[27];goto l46;
l46:;{u t0=s[28],t1=v2;v1=t0;v2=t1;}goto l47;
l43:;c=v1==K(10);if(c){goto l48;}goto l49;
l48:;v1=(u)0x29;c=s[28]==v1;if(c){goto l50;}goto l51;
l50:;v1=s[20]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l52;
l51:;v1=s[28];goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(12)+11),2,5);v1=s[28];goto l53;
l53:;{u t0=v1,t1=s[27];v1=t0;v2=t1;}goto l47;
l47:;{u t0=v1,t1=v2,t2=s[26];v1=t0;v2=t1;v3=t2;}goto l41;
l41:;{u t0=v1,t1=v2,t2=v3,t3=s[25];v2=t0;v1=t1;v3=t2;v4=t3;}goto l35;
l35:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[24];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l29;
l29:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[23];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l23;
l23:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[22];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l17;
l17:;{u t0=v5,t1=v3,t2=v4,t3=v2,t4=v1,t5=v6,t6=v7,t7=s[21];v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l11;
l11:;v9=s[20]+(u)4ull;c=(i)v9<(i)s[19];if(c){goto l54;}goto l55;
l54:;{u t0=v9,t1=v8,t2=v7,t3=v1,t4=v4,t5=v5,t6=v3,t7=v2,t8=v6;s[20]=t0;s[21]=t1;s[22]=t2;s[23]=t3;s[24]=t4;s[25]=t5;s[26]=t6;s[27]=t7;s[28]=t8;}goto l5;
l55:;{u t0=v8,t1=v7,t2=v1,t3=v4,t4=v5,t5=v3,t6=v2,t7=v6;v9=t0;v7=t1;v4=t2;v3=t3;v6=t4;v2=t5;v5=t6;v1=t7;}goto l56;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14],t4=s[15],t5=s[16],t6=s[17],t7=s[18];v9=t0;v7=t1;v4=t2;v3=t3;v6=t4;v2=t5;v5=t6;v1=t7;}goto l56;
l56:;v8=(u)0x29;c=v9==v8;if(c){goto l57;}goto l58;
l57:;s[18]=N;goto l59;
l58:;s[18]=v9;goto l59;
l59:;v9=(u)0x29;c=v7==v9;if(c){goto l60;}goto l61;
l60:;s[16]=N;goto l62;
l61:;s[16]=v7;goto l62;
l62:;v7=(u)0x29;c=v4==v7;if(c){goto l63;}goto l64;
l63:;s[14]=N;goto l65;
l64:;s[14]=v4;goto l65;
l65:;v4=(u)0x29;c=v3==v4;if(c){goto l66;}goto l67;
l66:;s[12]=(u)0ull;goto l68;
l67:;s[12]=v3;goto l68;
l68:;v3=(u)0x29;c=v6==v3;if(c){goto l69;}goto l70;
l69:;s[11]=N;goto l71;
l70:;s[11]=v6;goto l71;
l71:;v6=(u)0x29;c=v2==v6;if(c){goto l72;}goto l73;
l72:;s[13]=(u)0ull;goto l74;
l73:;s[13]=v2;goto l74;
l74:;v2=(u)0x29;c=v5==v2;if(c){goto l75;}goto l76;
l75:;s[15]=N;goto l77;
l76:;s[15]=v5;goto l77;
l77:;v5=(u)0x29;c=v1==v5;if(c){goto l78;}goto l79;
l78:;s[17]=N;goto l80;
l79:;s[17]=v1;goto l80;
l80:;r->x[0]=s[9];r->x[1]=s[12];r->x[2]=s[11];CALL(M(K(13)+11),3,6);s[19]=r->x[0];r->x[0]=s[10];r->x[1]=s[13];r->x[2]=s[15];CALL(M(K(13)+11),3,7);s[13]=r->x[0];if(s[17]!=N){goto l81;}goto l82;
l81:;r->x[0]=s[19];CALL(M(K(14)+11),1,8);s[10]=r->x[0];r->x[0]=s[13];CALL(M(K(14)+11),1,9);s[15]=r->x[0];if(s[11]!=N){goto l83;}goto l84;
l83:;v1=s[11];goto l85;
l84:;r->x[0]=s[9];CALL(M(K(15)+11),1,10);v1=r->x[0];v1=v1;goto l85;
l85:;{u t0=v1,t1=s[15],t2=s[10];v1=t0;v5=t1;v2=t2;}goto l86;
l82:;{u t0=s[12],t1=s[13],t2=s[19];v1=t0;v5=t1;v2=t2;}goto l86;
l86:;{u t0=v2,t1=v5,t2=v1;s[10]=t0;s[19]=t1;s[12]=t2;}goto l87;
l87:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,11);}if(s[10]!=N){goto l88;}goto l89;
l89:;if(s[19]!=N){goto l88;}goto l90;
l90:;r->x[0]=N;r->n=1;RETURN;
l88:;if(s[10]!=N){goto l91;}goto l92;
l91:;if(s[19]!=N){goto l93;}goto l92;
l92:;r->x[0]=s[12];r->n=1;RETURN;
l93:;if(s[14]!=N){goto l94;}goto l95;
l94:;if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(16);CALL(M(K(17)+11),2,12);stuck();}v5=M(s[10]-1);r->f=s[14];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(17)+11),2,13);stuck();}}r->x[0]=v5;CALL(r->f,1,14);v5=r->x[0];v5=v5;goto l96;
l95:;if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(16);CALL(M(K(17)+11),2,15);stuck();}v5=M(s[10]-1);v5=v5;goto l96;
l96:;r->x[0]=v5;r->x[1]=s[18];r->x[2]=s[16];r->x[3]=s[14];CALL(M(K(19)+11),4,16);v5=r->x[0];if((s[19]&15)!=1){r->x[0]=s[19];r->x[1]=K(16);CALL(M(K(17)+11),2,17);stuck();}v1=M(s[19]-1);r->f=v5;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(17)+11),2,18);stuck();}}r->x[0]=v1;CALL(r->f,1,19);v5=r->x[0];if(v5!=N){goto l97;}goto l98;
l98:;r->x[0]=s[12];r->n=1;RETURN;
l97:;if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(16);CALL(M(K(17)+11),2,20);stuck();}v5=M(s[10]+7);if((s[19]&15)!=1){r->x[0]=s[19];r->x[1]=K(16);CALL(M(K(17)+11),2,21);stuck();}v1=M(s[19]+7);if(s[17]!=N){goto l99;}goto l100;
l99:;{u a=s[12],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[19]=v1;s[10]=v5;r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,22);v1=s[19];v5=s[10];x=r->x[0];}}v2=x;v2=v2;goto l101;
l100:;{u a=s[12],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[19]=v1;s[10]=v5;r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,23);v1=s[19];v5=s[10];x=r->x[0];}}v2=x;v2=v2;goto l101;
l101:;{u t0=v5,t1=v1,t2=v2;s[10]=t0;s[19]=t1;s[12]=t2;}goto l87;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,24);stuck();}stuck();}
u f2734(run*r,u at){enum{base=2734};u v1,v2,v3,v4,v5,v6,v7,v8,v9;BEGIN(240)
ENTER(240);k=r->f;s[29]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=s[8];c=(i)(u)4ull<(i)s[19];if(c){goto l1;}goto l2;
l1:;v1=s[19]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15],t6=s[16],t7=s[17],t8=s[18];s[20]=t0;s[21]=t1;s[22]=t2;s[23]=t3;s[24]=t4;s[25]=t5;s[26]=t6;s[27]=t7;s[28]=t8;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[20]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[21]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[21];goto l10;
l10:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=s[23],t6=s[22],t7=v2;v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[22]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[22];goto l16;
l16:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=s[23],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[23]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[23];goto l22;
l22:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=s[24],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[24]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[24];goto l28;
l28:;{u t0=s[28],t1=s[27],t2=s[26],t3=s[25],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[25]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[25];goto l34;
l34:;{u t0=s[28],t1=s[27],t2=s[26],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v2=(u)0x29;c=s[26]==v2;if(c){goto l38;}goto l39;
l38:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l40;
l39:;v2=s[26];goto l40;
l40:;{u t0=s[28],t1=s[27],t2=v2;v1=t0;v2=t1;v3=t2;}goto l41;
l37:;c=v1==K(9);if(c){goto l42;}goto l43;
l42:;v2=(u)0x29;c=s[27]==v2;if(c){goto l44;}goto l45;
l44:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l46;
l45:;v2=s[27];goto l46;
l46:;{u t0=s[28],t1=v2;v1=t0;v2=t1;}goto l47;
l43:;c=v1==K(10);if(c){goto l48;}goto l49;
l48:;v1=(u)0x29;c=s[28]==v1;if(c){goto l50;}goto l51;
l50:;v1=s[20]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l52;
l51:;v1=s[28];goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(12)+11),2,5);v1=s[28];goto l53;
l53:;{u t0=v1,t1=s[27];v1=t0;v2=t1;}goto l47;
l47:;{u t0=v1,t1=v2,t2=s[26];v1=t0;v2=t1;v3=t2;}goto l41;
l41:;{u t0=v1,t1=v2,t2=v3,t3=s[25];v2=t0;v1=t1;v3=t2;v4=t3;}goto l35;
l35:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[24];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l29;
l29:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[23];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l23;
l23:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[22];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l17;
l17:;{u t0=v5,t1=v3,t2=v4,t3=v2,t4=v1,t5=v6,t6=v7,t7=s[21];v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l11;
l11:;v9=s[20]+(u)4ull;c=(i)v9<(i)s[19];if(c){goto l54;}goto l55;
l54:;{u t0=v9,t1=v8,t2=v7,t3=v1,t4=v4,t5=v5,t6=v3,t7=v2,t8=v6;s[20]=t0;s[21]=t1;s[22]=t2;s[23]=t3;s[24]=t4;s[25]=t5;s[26]=t6;s[27]=t7;s[28]=t8;}goto l5;
l55:;{u t0=v8,t1=v7,t2=v1,t3=v4,t4=v5,t5=v3,t6=v2,t7=v6;v9=t0;v7=t1;v4=t2;v3=t3;v6=t4;v2=t5;v5=t6;v1=t7;}goto l56;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14],t4=s[15],t5=s[16],t6=s[17],t7=s[18];v9=t0;v7=t1;v4=t2;v3=t3;v6=t4;v2=t5;v5=t6;v1=t7;}goto l56;
l56:;v8=(u)0x29;c=v9==v8;if(c){goto l57;}goto l58;
l57:;s[18]=N;goto l59;
l58:;s[18]=v9;goto l59;
l59:;v9=(u)0x29;c=v7==v9;if(c){goto l60;}goto l61;
l60:;s[16]=N;goto l62;
l61:;s[16]=v7;goto l62;
l62:;v7=(u)0x29;c=v4==v7;if(c){goto l63;}goto l64;
l63:;s[14]=N;goto l65;
l64:;s[14]=v4;goto l65;
l65:;v4=(u)0x29;c=v3==v4;if(c){goto l66;}goto l67;
l66:;v3=(u)0ull;goto l68;
l67:;v3=v3;goto l68;
l68:;v4=(u)0x29;c=v6==v4;if(c){goto l69;}goto l70;
l69:;v6=N;goto l71;
l70:;v6=v6;goto l71;
l71:;v4=(u)0x29;c=v2==v4;if(c){goto l72;}goto l73;
l72:;s[12]=(u)0ull;goto l74;
l73:;s[12]=v2;goto l74;
l74:;v2=(u)0x29;c=v5==v2;if(c){goto l75;}goto l76;
l75:;s[11]=N;goto l77;
l76:;s[11]=v5;goto l77;
l77:;v5=(u)0x29;c=v1==v5;if(c){goto l78;}goto l79;
l78:;s[13]=N;goto l80;
l79:;s[13]=v1;goto l80;
l80:;r->x[0]=s[9];r->x[1]=v3;r->x[2]=v6;CALL(M(K(13)+11),3,6);s[9]=r->x[0];r->x[0]=s[9];CALL(M(K(14)+11),1,7);s[15]=r->x[0];if(s[11]!=N){goto l81;}goto l82;
l81:;s[11]=s[11];goto l83;
l82:;r->x[0]=s[10];CALL(M(K(14)+11),1,8);v6=r->x[0];s[11]=v6;goto l83;
l83:;r->x[0]=s[10];r->x[1]=s[12];r->x[2]=s[11];CALL(M(K(13)+11),3,9);v6=r->x[0];{u t0=s[12],t1=N,t2=v6;s[12]=t0;s[10]=t1;s[17]=t2;}goto l84;
l84:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,10);}{u a=s[12],b=s[15];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,11);x=r->x[0];}}v6=x;{u a=v6,b=s[11];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l85;}goto l86;
l85:;r->x[0]=s[10];r->n=1;RETURN;
l86:;{u t0=s[9],t1=s[17];s[19]=t0;s[20]=t1;}goto l87;
l88:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,13);}if(s[14]!=N){goto l89;}goto l90;
l89:;if((s[19]&15)!=1){r->x[0]=s[19];r->x[1]=K(17);CALL(M(K(18)+11),2,14);stuck();}v6=M(s[19]-1);r->f=s[14];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(19);CALL(M(K(18)+11),2,15);stuck();}}r->x[0]=v6;CALL(r->f,1,16);v6=r->x[0];v6=v6;goto l91;
l90:;if((s[19]&15)!=1){r->x[0]=s[19];r->x[1]=K(17);CALL(M(K(18)+11),2,17);stuck();}v6=M(s[19]-1);v6=v6;goto l91;
l91:;r->x[0]=v6;r->x[1]=s[18];r->x[2]=s[16];r->x[3]=s[14];CALL(M(K(20)+11),4,18);v6=r->x[0];if((s[20]&15)!=1){r->x[0]=s[20];r->x[1]=K(17);CALL(M(K(18)+11),2,19);stuck();}v3=M(s[20]-1);r->f=v6;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(19);CALL(M(K(18)+11),2,20);stuck();}}r->x[0]=v3;CALL(r->f,1,21);v6=r->x[0];if(v6!=N){goto l92;}goto l93;
l93:;v6=N;goto l94;
l92:;if((s[19]&15)!=1){r->x[0]=s[19];r->x[1]=K(17);CALL(M(K(18)+11),2,22);stuck();}v6=M(s[19]+7);if((s[20]&15)!=1){r->x[0]=s[20];r->x[1]=K(17);CALL(M(K(18)+11),2,23);stuck();}v3=M(s[20]+7);{u t0=v6,t1=v3;s[19]=t0;s[20]=t1;}goto l87;
l87:;if(s[19]!=N){goto l88;}goto l95;
l95:;v6=T;goto l94;
l94:;if(v6!=N){goto l96;}goto l97;
l96:;if(s[13]!=N){goto l98;}goto l99;
l99:;r->x[0]=s[12];r->n=1;RETURN;
l98:;v6=s[12];goto l100;
l97:;v6=s[10];goto l100;
l100:;{u a=s[12],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[10]=v6;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,24);v6=s[10];x=r->x[0];}}v3=x;if((s[17]&15)!=1){r->x[0]=s[17];r->x[1]=K(17);CALL(M(K(18)+11),2,25);stuck();}v1=M(s[17]+7);{u t0=v3,t1=v6,t2=v1;s[12]=t0;s[10]=t1;s[17]=t2;}goto l84;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,26);stuck();}stuck();}
u f2761(run*r,u at){enum{base=2761};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];s[2]=r->x[2];s[3]=r->x[3];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;{u t0=v1,t1=s[4],t2=v2;s[1]=t0;s[0]=t1;s[5]=t2;}goto l2;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[1]!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1||s[0]==N){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}STORE(s[5],s[0]+7);(void)(s[0]);v2=M(s[4]+7);r->x[0]=v2;r->n=1;RETURN;
l3:;if(s[5]!=N){goto l5;}goto l6;
l6:;if((s[0]&15)!=1||s[0]==N){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}STORE(s[1],s[0]+7);(void)(s[0]);v2=M(s[4]+7);r->x[0]=v2;r->n=1;RETURN;
l5:;if(s[3]!=N){goto l7;}goto l8;
l7:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(3)+11),2,5);stuck();}v2=M(s[5]-1);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(3)+11),2,6);stuck();}}r->x[0]=v2;CALL(r->f,1,7);s[6]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(3)+11),2,8);stuck();}v2=M(s[1]-1);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(3)+11),2,9);stuck();}}r->x[0]=v2;CALL(r->f,1,10);v2=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(3)+11),2,11);stuck();}}r->x[0]=s[6];r->x[1]=v2;CALL(r->f,2,12);v2=r->x[0];v2=v2;goto l9;
l8:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(3)+11),2,13);stuck();}v2=M(s[5]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(3)+11),2,14);stuck();}v1=M(s[1]-1);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(3)+11),2,15);stuck();}}r->x[0]=v2;r->x[1]=v1;CALL(r->f,2,16);v2=r->x[0];v2=v2;goto l9;
l9:;if(v2!=N){goto l10;}goto l11;
l10:;if((s[0]&15)!=1||s[0]==N){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}STORE(s[5],s[0]+7);(void)(s[0]);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(3)+11),2,18);stuck();}v2=M(s[5]+7);{u t0=v2,t1=s[5],t2=s[1];v2=t0;v1=t1;v3=t2;}goto l12;
l11:;if((s[0]&15)!=1||s[0]==N){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,19);stuck();}STORE(s[1],s[0]+7);(void)(s[0]);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(3)+11),2,20);stuck();}v2=M(s[1]+7);{u t0=s[5],t1=s[1],t2=v2;v2=t0;v1=t1;v3=t2;}goto l12;
l12:;goto l13;
l13:;{u t0=v3,t1=v1,t2=v2;s[1]=t0;s[0]=t1;s[5]=t2;}goto l2;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,21);stuck();}stuck();}
u f2783(run*r,u at){enum{base=2783};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];c=s[1]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;c=s[1]==(u)2ull;if(c){goto l3;}goto l4;
l3:;if((s[0]&15)!=1||s[0]==N){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}STORE(N,s[0]+7);(void)(s[0]);r->x[0]=s[0];r->n=1;RETURN;
l4:;s[4]=s[1]>>(((i)(u)2ull>>1)&63)&~(u)1;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(2)+11),2,2);v1=r->x[0];{u a=s[1],b=s[4];if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);v1=s[5];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;r->x[2]=s[2];r->x[3]=s[3];CALL(M(K(4)+11),4,4);s[5]=r->x[0];r->x[0]=s[0];r->x[1]=s[4];r->x[2]=s[2];r->x[3]=s[3];CALL(M(K(4)+11),4,5);v1=r->x[0];r->x[0]=v1;r->x[1]=s[5];r->x[2]=s[2];r->x[3]=s[3];JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f2790(run*r,u at){enum{base=2790};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;s[11]=N;goto l17;
l16:;s[11]=v2;goto l17;
l17:;r->x[0]=s[10];CALL(M(K(6)+11),1,6);s[10]=r->x[0];c=s[11]==K(7);if(c){goto l18;}goto l19;
l18:;s[11]=N;goto l20;
l19:;s[11]=s[11];goto l20;
l20:;c=(s[9]&15)==1;if(c){goto l21;}goto l22;
l21:;r->x[0]=s[9];CALL(M(K(8)+11),1,7);v2=r->x[0];r->x[0]=s[9];r->x[1]=v2;r->x[2]=s[10];r->x[3]=s[11];JUMP(M(K(9)+11),4);
l22:;r->x[0]=s[9];r->x[1]=(u)0ull;r->x[2]=N;CALL(M(K(10)+11),3,8);s[12]=r->x[0];r->x[0]=s[9];CALL(M(K(8)+11),1,9);v2=r->x[0];r->x[0]=s[12];r->x[1]=v2;r->x[2]=s[10];r->x[3]=s[11];CALL(M(K(9)+11),4,10);v2=r->x[0];r->x[0]=s[9];r->x[1]=v2;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f2802(run*r,u at){enum{base=2802};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=s[8];c=(i)(u)4ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;v2=N;goto l17;
l16:;v2=v2;goto l17;
l17:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v2;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f2809(run*r,u at){enum{base=2809};u v1,v2;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=r->x[2];s[12]=r->x[3];s[13]=(u)0x29;s[14]=s[8];c=(i)(u)8ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)8ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=8;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)8ull,t1=s[13];s[15]=t0;s[16]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[16]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[16];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=8;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[16];goto l11;
l11:;v2=s[15]+(u)4ull;c=(i)v2<(i)s[14];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[15]=t0;s[16]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[13];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;s[13]=N;goto l17;
l16:;s[13]=v2;goto l17;
l17:;r->x[0]=s[10];r->x[1]=(u)0ull;r->x[2]=N;CALL(M(K(6)+11),3,6);s[10]=r->x[0];r->x[0]=s[11];r->x[1]=(u)0ull;r->x[2]=N;CALL(M(K(6)+11),3,7);s[11]=r->x[0];r->x[0]=s[12];CALL(M(K(7)+11),1,8);v2=r->x[0];r->x[0]=s[10];r->x[1]=s[11];r->x[2]=v2;r->x[3]=s[13];CALL(M(K(8)+11),4,9);v2=r->x[0];r->x[0]=v2;r->x[1]=s[9];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f2820(run*r,u at){enum{base=2820};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)4ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2822(run*r,u at){enum{base=2822};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)6ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2824(run*r,u at){enum{base=2824};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)8ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2826(run*r,u at){enum{base=2826};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)10ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2828(run*r,u at){enum{base=2828};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&255)==0x19;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f2830(run*r,u at){enum{base=2830};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2832(run*r,u at){enum{base=2832};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;v2=(v1&15)<<1;c=v2==(u)10ull;if(c){goto l3;}goto l4;
l3:;v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)4ull;v2=(c?T:N);if(v2!=N){goto l5;}goto l6;
l5:;r->x[0]=v2;r->n=1;RETURN;
l6:;c=v1==(u)6ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f2834(run*r,u at){enum{base=2834};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&255)==0x19;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2836(run*r,u at){enum{base=2836};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f2839(run*r,u at){enum{base=2839};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;c=(v1&255)==0x19;v2=(c?T:N);if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=v2;r->n=1;RETURN;
l4:;v2=(v1&15)<<1;c=v2==(u)10ull;if(c){goto l5;}goto l6;
l5:;v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)2ull<(i)v1;if(c){goto l7;}goto l8;
l7:;c=(i)v1<(i)(u)12ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f2841(run*r,u at){enum{base=2841};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=!(s[0]&1);if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)0ull;r->n=1;RETURN;
l2:;c=(s[0]&255)==0x19;if(c){goto l3;}goto l4;
l3:;r->x[0]=(u)6ull;r->n=1;RETURN;
l4:;v1=(s[0]&15)<<1;c=v1==(u)10ull;if(c){goto l5;}goto l6;
l5:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)4ull;if(c){goto l7;}goto l8;
l7:;r->x[0]=(u)2ull;r->n=1;RETURN;
l8:;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=(u)4ull;r->n=1;RETURN;
l10:;c=v1==(u)8ull;if(c){goto l11;}goto l12;
l11:;r->x[0]=(u)8ull;r->n=1;RETURN;
l12:;c=v1==(u)10ull;if(c){goto l13;}goto l14;
l13:;r->x[0]=(u)10ull;r->n=1;RETURN;
l14:;r->x[0]=s[0];r->x[1]=K(0);JUMP(M(K(1)+11),2);
l6:;r->x[0]=s[0];r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f2843(run*r,u at){enum{base=2843};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1<<(((i)(u)4ull>>1)&63);r->x[0]=(u)4ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2845(run*r,u at){enum{base=2845};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=!(s[0]&1);if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)4ull;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(i)s[0]<(i)(u)0ull;if(c){goto l3;}goto l4;
l3:;v2=(u)0ull-s[0];v2=v2;goto l5;
l4:;v2=s[0];goto l5;
l5:;v3=v2&(u)8589934590ull;v4=(u)0ull<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;*(volatile uint32_t*)(v1+((i)v4>>1))=((i)v3>>1);v2=v2>>(((i)(u)64ull>>1)&63)&~(u)1;v3=(u)2ull<<(((i)(u)4ull>>1)&63);v3=(u)22ull+v3;*(volatile uint32_t*)(v1+((i)v3>>1))=((i)v2>>1);c=(i)s[0]<(i)(u)0ull;if(c){goto l6;}goto l7;
l6:;v2=(u)18446744073709551612ull;goto l8;
l7:;v2=(u)4ull;goto l8;
l8:;STORE(v2,v1+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=s[0];r->n=1;RETURN;
l10:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f2849(run*r,u at){enum{base=2849};u v1,v2,v3,v4,v5;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v2=v2;goto l1;
l1:;if(r->sp<BLOCK(1)){s[2]=v2;s[1]=v3;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[2];v3=s[1];v1=s[0];}c=(i)(u)0ull<(i)v2;if(c){goto l2;}goto l3;
l2:;v4=v2-(u)2ull;v4=v4<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(v1+((i)v4>>1))<<1;c=v4==(u)0ull;if(c){goto l4;}goto l3;
l4:;v4=v2-(u)2ull;goto l5;
l5:;v2=v4;goto l1;
l3:;c=v2==(u)0ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=(u)0ull;r->n=1;RETURN;
l7:;c=v2==(u)2ull;if(c){goto l8;}goto l9;
l8:;if(v3!=N){goto l10;}goto l11;
l10:;v4=(u)0ull<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(v1+((i)v4>>1))<<1;v4=(u)0ull-v4;r->x[0]=v4;r->n=1;RETURN;
l11:;v4=(u)0ull<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(v1+((i)v4>>1))<<1;r->x[0]=v4;r->n=1;RETURN;
l9:;c=v2==(u)4ull;if(c){goto l12;}goto l13;
l12:;v4=(u)2ull<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(v1+((i)v4>>1))<<1;c=(i)v4<(i)(u)2147483648ull;if(c){goto l14;}goto l15;
l15:;if(v3!=N){goto l16;}goto l13;
l16:;v4=(u)2ull<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(v1+((i)v4>>1))<<1;c=v4==(u)2147483648ull;if(c){goto l17;}goto l13;
l17:;v4=(u)0ull<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(v1+((i)v4>>1))<<1;c=v4==(u)0ull;if(c){goto l14;}goto l13;
l14:;v4=(u)2ull<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(v1+((i)v4>>1))<<1;v4=v4<<(((i)(u)64ull>>1)&63);v5=(u)0ull<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;v5=(u)*(volatile uint32_t*)(v1+((i)v5>>1))<<1;v4=v4+v5;if(v3!=N){goto l18;}goto l19;
l18:;v5=(u)0ull-v4;r->x[0]=v5;r->n=1;RETURN;
l19:;r->x[0]=v4;r->n=1;RETURN;
l13:;if(v3!=N){goto l20;}goto l21;
l20:;v4=(u)0ull-v2;v2=v4;goto l22;
l21:;v2=v2;goto l22;
l22:;STORE(v2,v1+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f2852(run*r,u at){enum{base=2852};u v1,v2,v3,v4,v5;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];c=(i)v2<(i)v4;if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l2:;c=(i)v4<(i)v2;if(c){goto l3;}goto l4;
l3:;r->x[0]=(u)2ull;r->n=1;RETURN;
l4:;v2=v2-(u)2ull;v2=v2;goto l5;
l5:;if(r->sp<BLOCK(1)){s[2]=v2;s[1]=v3;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[2];v3=s[1];v1=s[0];}c=(i)v2<(i)(u)0ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=(u)0ull;r->n=1;RETURN;
l7:;v4=v2<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(v1+((i)v4>>1))<<1;v5=v2<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;v5=(u)*(volatile uint32_t*)(v3+((i)v5>>1))<<1;c=(i)v4<(i)v5;if(c){goto l8;}goto l9;
l8:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l9:;c=(i)v5<(i)v4;if(c){goto l10;}goto l11;
l10:;r->x[0]=(u)2ull;r->n=1;RETURN;
l11:;v2=v2-(u)2ull;v2=v2;goto l5;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f2855(run*r,u at){enum{base=2855};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=M(v1+((i)(u)6ull>>1));c=(i)v2<(i)(u)0ull;if(c){goto l1;}goto l2;
l1:;v3=(u)0ull-v2;v2=v3;goto l3;
l2:;v2=v2;goto l3;
l3:;v2=v2;goto l4;
l4:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v2=s[1];v1=s[0];}c=(i)(u)0ull<(i)v2;if(c){goto l5;}goto l6;
l5:;v3=v2-(u)2ull;v3=v3<<(((i)(u)4ull>>1)&63);v3=(u)22ull+v3;v3=(u)*(volatile uint32_t*)(v1+((i)v3>>1))<<1;c=v3==(u)0ull;if(c){goto l7;}goto l6;
l7:;v3=v2-(u)2ull;goto l8;
l6:;r->x[0]=v2;r->n=1;RETURN;
l8:;v2=v3;goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f2858(run*r,u at){enum{base=2858};u v1,v2,v3,v4,v5,v6;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];c=(i)s[1]<(i)s[3];if(c){goto l1;}goto l2;
l1:;r->x[0]=s[2];r->x[1]=s[3];r->x[2]=s[0];r->x[3]=s[1];r->x[4]=s[4];JUMP(M(K(0)+11),5);
l2:;v1=s[1]+(u)2ull;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];{u t0=(u)0ull,t1=(u)0ull;v2=t0;v3=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){s[6]=v2;s[7]=v3;s[5]=v1;CALL(M(K(2)+11),0,2);v2=s[6];v3=s[7];v1=s[5];}c=v2==s[1];if(c){goto l4;}goto l5;
l5:;v4=v2<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(s[0]+((i)v4>>1))<<1;c=(i)v2<(i)s[3];if(c){goto l6;}goto l7;
l6:;v5=v2<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;v5=(u)*(volatile uint32_t*)(s[2]+((i)v5>>1))<<1;v5=v5;goto l8;
l7:;v5=(u)0ull;goto l8;
l8:;v4=v4+v5;v4=v4+v3;v5=v4&(u)8589934590ull;v6=v2<<(((i)(u)4ull>>1)&63);v6=(u)22ull+v6;*(volatile uint32_t*)(v1+((i)v6>>1))=((i)v5>>1);v4=v4>>(((i)(u)64ull>>1)&63)&~(u)1;v2=v2+(u)2ull;{u t0=v2,t1=v4;v2=t0;v3=t1;}goto l3;
l4:;v4=s[1]<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;*(volatile uint32_t*)(v1+((i)v4>>1))=((i)v3>>1);v3=s[1]+(u)2ull;r->x[0]=v1;r->x[1]=v3;r->x[2]=s[4];JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f2862(run*r,u at){enum{base=2862};u v1,v2,v3,v4,v5;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];{u t0=(u)0ull,t1=(u)0ull;v2=t0;v3=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[6]=v2;s[7]=v3;s[5]=v1;CALL(M(K(1)+11),0,2);v2=s[6];v3=s[7];v1=s[5];}c=v2==s[1];if(c){goto l2;}goto l3;
l3:;v4=v2<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(s[0]+((i)v4>>1))<<1;c=(i)v2<(i)s[3];if(c){goto l4;}goto l5;
l4:;v5=v2<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;v5=(u)*(volatile uint32_t*)(s[2]+((i)v5>>1))<<1;v5=v5;goto l6;
l5:;v5=(u)0ull;goto l6;
l6:;v4=v4-v5;v3=v4-v3;c=(i)v3<(i)(u)0ull;if(c){goto l7;}goto l8;
l7:;v4=v3+(u)8589934592ull;{u t0=v4,t1=(u)2ull;v3=t0;v4=t1;}goto l9;
l8:;{u t0=v3,t1=(u)0ull;v3=t0;v4=t1;}goto l9;
l9:;v5=v2<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;*(volatile uint32_t*)(v1+((i)v5>>1))=((i)v3>>1);v2=v2+(u)2ull;{u t0=v2,t1=v4;v2=t0;v3=t1;}goto l1;
l2:;r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[4];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f2866(run*r,u at){enum{base=2866};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,3);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,4);s[4]=r->x[0];v1=M(s[2]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;s[5]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;if(c){goto l3;}goto l4;
l3:;v1=N;goto l5;
l4:;v1=T;goto l5;
l5:;s[1]=v1;goto l6;
l2:;v1=M(s[0]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;v1=(c?T:N);s[1]=v1;goto l6;
l6:;c=s[5]==s[1];if(c){goto l7;}goto l8;
l7:;r->x[0]=s[2];r->x[1]=s[3];r->x[2]=s[0];r->x[3]=s[4];r->x[4]=s[5];JUMP(M(K(2)+11),5);
l8:;r->x[0]=s[2];r->x[1]=s[3];r->x[2]=s[0];r->x[3]=s[4];CALL(M(K(3)+11),4,5);v1=r->x[0];c=v1==(u)0ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=(u)0ull;r->n=1;RETURN;
l10:;c=v1==(u)2ull;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[2];r->x[1]=s[3];r->x[2]=s[0];r->x[3]=s[4];r->x[4]=s[5];JUMP(M(K(4)+11),5);
l12:;r->x[0]=s[0];r->x[1]=s[4];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=s[1];JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f2873(run*r,u at){enum{base=2873};u v1,v2,v3,v4,v5,v6,v7,v8;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,3);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,4);s[3]=r->x[0];v1=s[2]+s[3];r->x[0]=v1;CALL(M(K(2)+11),1,5);v1=r->x[0];v2=(u)0ull;goto l1;
l1:;if(r->sp<BLOCK(1)){s[5]=v2;s[4]=v1;CALL(M(K(3)+11),0,6);v2=s[5];v1=s[4];}c=v2==s[2];if(c){goto l2;}goto l3;
l3:;v3=v2<<(((i)(u)4ull>>1)&63);v3=(u)22ull+v3;v3=(u)*(volatile uint32_t*)(s[1]+((i)v3>>1))<<1;{u t0=(u)0ull,t1=(u)0ull;v4=t0;v5=t1;}goto l4;
l4:;if(r->sp<BLOCK(1)){s[7]=v4;s[6]=v3;s[8]=v5;s[5]=v2;s[4]=v1;CALL(M(K(3)+11),0,7);v4=s[7];v3=s[6];v5=s[8];v2=s[5];v1=s[4];}c=v4==s[3];if(c){goto l5;}goto l6;
l6:;v6=v4<<(((i)(u)4ull>>1)&63);v6=(u)22ull+v6;v6=(u)*(volatile uint32_t*)(s[0]+((i)v6>>1))<<1;v7=v2+v4;v7=v7<<(((i)(u)4ull>>1)&63);v7=(u)22ull+v7;v7=(u)*(volatile uint32_t*)(v1+((i)v7>>1))<<1;{u y=(v3>>1)*(v6>>1)+(v7>>1)+(v5>>1),z=y>>32<<1;y=(y&0xffffffff)<<1;v6=y;v7=z;}v8=v2+v4;v8=v8<<(((i)(u)4ull>>1)&63);v8=(u)22ull+v8;*(volatile uint32_t*)(v1+((i)v8>>1))=((i)v6>>1);v4=v4+(u)2ull;{u t0=v4,t1=v7;v4=t0;v5=t1;}goto l4;
l5:;v3=v2+s[3];v3=v3<<(((i)(u)4ull>>1)&63);v3=(u)22ull+v3;*(volatile uint32_t*)(v1+((i)v3>>1))=((i)v5>>1);v2=v2+(u)2ull;v2=v2;goto l1;
l2:;v2=s[2]+s[3];v5=M(s[1]+((i)(u)6ull>>1));c=(i)v5<(i)(u)0ull;v5=(c?T:N);v3=M(s[0]+((i)(u)6ull>>1));c=(i)v3<(i)(u)0ull;v3=(c?T:N);c=v5==v3;if(c){goto l7;}goto l8;
l7:;v5=N;goto l9;
l8:;v5=T;goto l9;
l9:;r->x[0]=v1;r->x[1]=v2;r->x[2]=v5;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f2882(run*r,u at){enum{base=2882};u v1,v2,v3,v4,v5,v6,v7,v8,v9;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];{u t0=(u)0ull,t1=(u)0ull;v5=t0;v6=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[4]=v5;s[2]=v3;s[0]=v1;s[5]=v6;s[3]=v4;s[1]=v2;CALL(M(K(0)+11),0,1);v5=s[4];v3=s[2];v1=s[0];v6=s[5];v4=s[3];v2=s[1];}c=v5==v2;if(c){goto l2;}goto l3;
l3:;v7=v5<<(((i)(u)4ull>>1)&63);v7=(u)22ull+v7;v7=(u)*(volatile uint32_t*)(v1+((i)v7>>1))<<1;v7=v7<<(((i)v3>>1)&63);v7=v7|v6;v8=v7&(u)8589934590ull;v9=v5<<(((i)(u)4ull>>1)&63);v9=(u)22ull+v9;*(volatile uint32_t*)(v4+((i)v9>>1))=((i)v8>>1);v7=v7>>(((i)(u)64ull>>1)&63)&~(u)1;v5=v5+(u)2ull;{u t0=v5,t1=v7;v5=t0;v6=t1;}goto l1;
l2:;v7=v2<<(((i)(u)4ull>>1)&63);v7=(u)22ull+v7;*(volatile uint32_t*)(v4+((i)v7>>1))=((i)v6>>1);r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f2885(run*r,u at){enum{base=2885};u v1,v2,v3,v4,v5,v6,v7,v8,v9;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=M(v1+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;s[2]=(c?T:N);r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,4);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,5);s[4]=r->x[0];v1=M(s[1]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;s[5]=(c?T:N);c=s[4]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(2)+11),3,6);v1=r->x[0];r->x[0]=v1;JUMP(M(K(3)+11),1);
l2:;r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[1];r->x[3]=s[4];CALL(M(K(4)+11),4,7);v1=r->x[0];c=(i)v1<(i)(u)0ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(2)+11),3,8);v1=r->x[0];r->x[0]=(u)0ull;r->x[1]=v1;r->n=2;RETURN;
l4:;c=s[4]==(u)2ull;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[3];CALL(M(K(5)+11),1,9);v1=r->x[0];v2=(u)0ull<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[1]+((i)v2>>1))<<1;v3=s[3]-(u)2ull;{u t0=v3,t1=(u)0ull;v3=t0;s[9]=t1;}goto l7;
l7:;if(r->sp<BLOCK(1)){s[8]=v3;s[7]=v2;s[6]=v1;CALL(M(K(6)+11),0,10);v3=s[8];v2=s[7];v1=s[6];}c=(i)v3<(i)(u)0ull;if(c){goto l8;}goto l9;
l9:;v4=v3<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(s[0]+((i)v4>>1))<<1;{u w=s[9]<<31|v4>>1,q=v2>>1,y=w/q<<1,z=w%q<<1;v4=y;v5=z;}v6=v3<<(((i)(u)4ull>>1)&63);v6=(u)22ull+v6;*(volatile uint32_t*)(v1+((i)v6>>1))=((i)v4>>1);v3=v3-(u)2ull;{u t0=v3,t1=v5;v3=t0;s[9]=t1;}goto l7;
l8:;c=s[2]==s[5];if(c){goto l10;}goto l11;
l10:;v5=N;goto l12;
l11:;v5=T;goto l12;
l12:;r->x[0]=v1;r->x[1]=s[3];r->x[2]=v5;CALL(M(K(2)+11),3,11);v1=r->x[0];if(s[2]!=N){goto l13;}goto l14;
l13:;v5=(u)0ull-s[9];v5=v5;goto l15;
l14:;v5=s[9];goto l15;
l15:;r->x[0]=v1;r->x[1]=v5;r->n=2;RETURN;
l6:;v1=s[4]-(u)2ull;v1=v1<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint32_t*)(s[1]+((i)v1>>1))<<1;v1=(u)count_bits(((i)v1>>1))<<1;s[9]=(u)64ull-v1;v1=s[3]+(u)2ull;r->x[0]=v1;CALL(M(K(5)+11),1,12);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[9];r->x[3]=v1;CALL(M(K(7)+11),4,13);s[0]=r->x[0];v1=s[4]+(u)2ull;r->x[0]=v1;CALL(M(K(5)+11),1,14);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[4];r->x[2]=s[9];r->x[3]=v1;CALL(M(K(7)+11),4,15);s[1]=r->x[0];v1=s[4]-(u)2ull;v1=v1<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;s[6]=(u)*(volatile uint32_t*)(s[1]+((i)v1>>1))<<1;v1=s[4]-(u)4ull;v1=v1<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;s[7]=(u)*(volatile uint32_t*)(s[1]+((i)v1>>1))<<1;v1=s[3]-s[4];s[3]=v1+(u)2ull;r->x[0]=s[3];CALL(M(K(5)+11),1,16);v1=r->x[0];v5=s[3]-(u)2ull;v5=v5;goto l16;
l16:;if(r->sp<BLOCK(1)){s[10]=v5;s[8]=v1;CALL(M(K(6)+11),0,17);v5=s[10];v1=s[8];}c=(i)v5<(i)(u)0ull;if(c){goto l17;}goto l18;
l18:;v2=v5+s[4];v2=v2<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[0]+((i)v2>>1))<<1;v3=s[4]-(u)2ull;v3=v5+v3;v3=v3<<(((i)(u)4ull>>1)&63);v3=(u)22ull+v3;v3=(u)*(volatile uint32_t*)(s[0]+((i)v3>>1))<<1;c=(i)v2<(i)s[6];if(c){goto l19;}goto l20;
l19:;{u w=v2<<31|v3>>1,q=s[6]>>1,y=w/q<<1,z=w%q<<1;v2=y;v4=z;}{u t0=v2,t1=v4;v2=t0;v3=t1;}goto l21;
l20:;v2=v3+s[6];{u t0=(u)8589934590ull,t1=v2;v2=t0;v3=t1;}goto l21;
l21:;{u t0=v3,t1=v2;v2=t0;v3=t1;}goto l22;
l22:;if(r->sp<BLOCK(1)){s[11]=v2;s[12]=v3;s[10]=v5;s[8]=v1;CALL(M(K(6)+11),0,18);v2=s[11];v3=s[12];v5=s[10];v1=s[8];}c=(i)v2<(i)(u)8589934592ull;if(c){goto l23;}goto l24;
l23:;{u y=(v3>>1)*(s[7]>>1)+((u)0ull>>1)+((u)0ull>>1),z=y>>32<<1;y=(y&0xffffffff)<<1;v4=y;v6=z;}c=(i)v2<(i)v6;if(c){goto l25;}goto l26;
l26:;c=v2==v6;if(c){goto l27;}goto l24;
l27:;v6=s[4]-(u)4ull;v6=v5+v6;v6=v6<<(((i)(u)4ull>>1)&63);v6=(u)22ull+v6;v6=(u)*(volatile uint32_t*)(s[0]+((i)v6>>1))<<1;c=(i)v6<(i)v4;if(c){goto l25;}goto l24;
l25:;v4=v3-(u)2ull;v2=v2+s[6];goto l28;
l28:;{u t0=v2,t1=v4;v2=t0;v3=t1;}goto l22;
l24:;{u t0=(u)0ull,t1=(u)0ull,t2=(u)0ull;v4=t0;v2=t1;v6=t2;}goto l29;
l29:;if(r->sp<BLOCK(1)){s[11]=v4;s[13]=v2;s[14]=v6;s[12]=v3;s[10]=v5;s[8]=v1;CALL(M(K(6)+11),0,19);v4=s[11];v2=s[13];v6=s[14];v3=s[12];v5=s[10];v1=s[8];}c=(i)s[4]<(i)v4;if(c){goto l30;}goto l31;
l31:;c=v4==s[4];if(c){goto l32;}goto l33;
l32:;v7=(u)0ull;goto l34;
l33:;v7=v4<<(((i)(u)4ull>>1)&63);v7=(u)22ull+v7;v7=(u)*(volatile uint32_t*)(s[1]+((i)v7>>1))<<1;v7=v7;goto l34;
l34:;{u y=(v3>>1)*(v7>>1)+(v2>>1)+((u)0ull>>1),z=y>>32<<1;y=(y&0xffffffff)<<1;v2=y;v7=z;}v8=v4+v5;v8=v8<<(((i)(u)4ull>>1)&63);v8=(u)22ull+v8;v8=(u)*(volatile uint32_t*)(s[0]+((i)v8>>1))<<1;v2=v8-v2;v2=v2-v6;c=(i)v2<(i)(u)0ull;if(c){goto l35;}goto l36;
l35:;v8=v2+(u)8589934592ull;{u t0=v8,t1=(u)2ull;v2=t0;v8=t1;}goto l37;
l36:;{u t0=v2,t1=(u)0ull;v2=t0;v8=t1;}goto l37;
l37:;v9=v4+v5;v9=v9<<(((i)(u)4ull>>1)&63);v9=(u)22ull+v9;*(volatile uint32_t*)(s[0]+((i)v9>>1))=((i)v2>>1);v4=v4+(u)2ull;{u t0=v4,t1=v7,t2=v8;v4=t0;v2=t1;v6=t2;}goto l29;
l30:;c=v6==(u)2ull;if(c){goto l38;}goto l39;
l38:;v6=v3-(u)2ull;{u t0=(u)0ull,t1=(u)0ull;v7=t0;v8=t1;}goto l40;
l40:;if(r->sp<BLOCK(1)){s[11]=v7;s[13]=v8;s[14]=v6;s[10]=v5;s[8]=v1;CALL(M(K(6)+11),0,20);v7=s[11];v8=s[13];v6=s[14];v5=s[10];v1=s[8];}c=(i)s[4]<(i)v7;if(c){goto l41;}goto l42;
l42:;v4=v7+v5;v4=v4<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(s[0]+((i)v4>>1))<<1;c=v7==s[4];if(c){goto l43;}goto l44;
l43:;v2=(u)0ull;goto l45;
l44:;v2=v7<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[1]+((i)v2>>1))<<1;v2=v2;goto l45;
l45:;v4=v4+v2;v8=v4+v8;v4=v8&(u)8589934590ull;v2=v7+v5;v2=v2<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[0]+((i)v2>>1))=((i)v4>>1);v8=v8>>(((i)(u)64ull>>1)&63)&~(u)1;v7=v7+(u)2ull;{u t0=v7,t1=v8;v7=t0;v8=t1;}goto l40;
l41:;v3=v6;goto l46;
l39:;v3=v3;goto l46;
l46:;v8=v5<<(((i)(u)4ull>>1)&63);v8=(u)22ull+v8;*(volatile uint32_t*)(v1+((i)v8>>1))=((i)v3>>1);v5=v5-(u)2ull;v5=v5;goto l16;
l17:;c=s[2]==s[5];if(c){goto l47;}goto l48;
l47:;v5=N;goto l49;
l48:;v5=T;goto l49;
l49:;r->x[0]=v1;r->x[1]=s[3];r->x[2]=v5;CALL(M(K(2)+11),3,21);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=s[4];r->x[2]=s[2];CALL(M(K(2)+11),3,22);v1=r->x[0];{u a=(u)0ull,b=s[9];if(!(1&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,23);v1=s[0];x=r->x[0];}}v5=x;r->x[0]=v1;r->x[1]=v5;CALL(M(K(9)+11),2,24);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,25);stuck();}stuck();}
u f2911(run*r,u at){enum{base=2911};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;c=!(s[0]&1);if(c){goto l3;}goto l2;
l3:;c=(i)v1<(i)s[0];if(c){goto l4;}goto l5;
l4:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l5:;c=v1==s[0];if(c){goto l6;}goto l7;
l6:;r->x[0]=(u)0ull;r->n=1;RETURN;
l7:;r->x[0]=(u)2ull;r->n=1;RETURN;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];v1=M(s[1]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;s[2]=(c?T:N);v1=M(s[0]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;v1=(c?T:N);if(s[2]!=N){goto l8;}goto l9;
l8:;if(v1!=N){goto l9;}goto l10;
l10:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l9:;if(v1!=N){goto l11;}goto l12;
l11:;if(s[2]!=N){goto l12;}goto l13;
l13:;r->x[0]=(u)2ull;r->n=1;RETURN;
l12:;r->x[0]=s[1];CALL(M(K(1)+11),1,3);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[3];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(2)+11),4,5);v1=r->x[0];if(s[2]!=N){goto l14;}goto l15;
l14:;v2=(u)0ull-v1;r->x[0]=v2;r->n=1;RETURN;
l15:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f2918(run*r,u at){enum{base=2918};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=K(2);r->x[2]=K(3);r->x[3]=K(4);r->x[4]=v1;CALL(M(K(5)+11),5,2);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f2922(run*r,u at){enum{base=2922};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;c=!(v2&1);if(c){goto l3;}goto l2;
l3:;c=v2==(u)0ull;if(c){goto l2;}goto l4;
l4:;c=v2==(u)18446744073709551614ull;if(c){goto l2;}goto l5;
l5:;v3=(u)quotient(v1,v2)<<1;v4=v1-(u)quotient(v1,v2)*v2;r->x[0]=v3;r->x[1]=v4;r->n=2;RETURN;
l2:;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f2924(run*r,u at){enum{base=2924};u v1,v2,v3,v4,v5,v6;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[1]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=!(s[1]&1);if(c){goto l3;}goto l4;
l4:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l8:;r->x[0]=(u)0ull;r->n=1;RETURN;
l6:;r->x[0]=K(1);r->x[1]=s[0];r->x[2]=s[1];CALL(M(K(2)+11),3,3);RETURN;
l3:;c=(i)s[1]<(i)(u)0ull;if(c){goto l9;}goto l10;
l9:;v1=(u)0ull-s[1];c=!(s[0]&1);if(c){goto l11;}goto l12;
l11:;c=(i)v1<(i)(u)124ull;if(c){goto l13;}goto l14;
l13:;v2=(u)((i)s[0]>>(((i)v1>>1)&63))&~(u)1;r->x[0]=v2;r->n=1;RETURN;
l14:;c=(i)s[0]<(i)(u)0ull;if(c){goto l15;}goto l16;
l15:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l16:;r->x[0]=(u)0ull;r->n=1;RETURN;
l12:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(3)+11),2);
l10:;c=s[0]==(u)0ull;if(c){goto l17;}goto l18;
l17:;r->x[0]=(u)0ull;r->n=1;RETURN;
l18:;c=!(s[0]&1);if(c){goto l19;}goto l20;
l19:;c=(i)s[1]<(i)(u)124ull;if(c){goto l21;}goto l20;
l21:;c=(i)s[0]<(i)(u)0ull;if(c){goto l22;}goto l23;
l22:;v1=(u)18446744073709551614ull-s[0];v1=v1;goto l24;
l23:;v1=s[0];goto l24;
l24:;v1=(u)count_bits(((i)v1>>1))<<1;v1=v1+s[1];c=(i)v1<(i)(u)124ull;if(c){goto l25;}goto l20;
l25:;v1=s[0]<<(((i)s[1]>>1)&63);r->x[0]=v1;r->n=1;RETURN;
l20:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];s[3]=s[1]>>(((i)(u)10ull>>1)&63)&~(u)1;s[1]=s[1]&(u)62ull;v1=s[2]+s[3];v1=v1+(u)2ull;r->x[0]=v1;CALL(M(K(6)+11),1,6);v1=r->x[0];{u t0=(u)0ull,t1=(u)0ull;v2=t0;v3=t1;}goto l26;
l26:;if(r->sp<BLOCK(1)){s[5]=v2;s[6]=v3;s[4]=v1;CALL(M(K(7)+11),0,7);v2=s[5];v3=s[6];v1=s[4];}c=v2==s[2];if(c){goto l27;}goto l28;
l28:;v4=v2<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(s[0]+((i)v4>>1))<<1;v4=v4<<(((i)s[1]>>1)&63);v4=v4|v3;v5=v4&(u)8589934590ull;v6=v2+s[3];v6=v6<<(((i)(u)4ull>>1)&63);v6=(u)22ull+v6;*(volatile uint32_t*)(v1+((i)v6>>1))=((i)v5>>1);v5=v4>>(((i)(u)64ull>>1)&63)&~(u)1;v2=v2+(u)2ull;{u t0=v2,t1=v5;v2=t0;v3=t1;}goto l26;
l27:;v5=s[2]+s[3];v5=v5<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;*(volatile uint32_t*)(v1+((i)v5>>1))=((i)v3>>1);v3=s[2]+s[3];v3=v3+(u)2ull;v5=M(s[0]+((i)(u)6ull>>1));c=(i)v5<(i)(u)0ull;v5=(c?T:N);r->x[0]=v1;r->x[1]=v3;r->x[2]=v5;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f2933(run*r,u at){enum{base=2933};u v1,v2,v3,v4,v5;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[2]=r->x[0];s[3]=s[0]>>(((i)(u)10ull>>1)&63)&~(u)1;s[0]=s[0]&(u)62ull;v1=M(s[1]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;s[4]=(c?T:N);c=(i)s[3]<(i)s[2];if(c){goto l1;}goto l2;
l2:;if(s[4]!=N){goto l3;}goto l4;
l3:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l4:;r->x[0]=(u)0ull;r->n=1;RETURN;
l1:;s[5]=s[2]-s[3];r->x[0]=s[5];CALL(M(K(2)+11),1,3);v1=r->x[0];if(s[4]!=N){goto l5;}goto l6;
l5:;{u t0=(u)0ull,t1=N;v2=t0;v3=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){s[7]=v2;s[8]=v3;s[6]=v1;CALL(M(K(3)+11),0,4);v2=s[7];v3=s[8];v1=s[6];}v4=v2<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(s[1]+((i)v4>>1))<<1;c=v4==(u)0ull;if(c){goto l9;}goto l10;
l9:;v4=v3;goto l11;
l10:;v4=T;goto l11;
l11:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[9]=v4;s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v4=s[9];v1=s[6];x=r->x[0];}}v5=x;{u t0=v5,t1=v4;v2=t0;v3=t1;}goto l7;
l7:;{u a=v2,b=s[3];if(!(1&&(x=(i)a<(i)b?T:N,1))){s[7]=v2;s[8]=v3;s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);v2=s[7];v3=s[8];v1=s[6];x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l12;
l12:;v2=s[3]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[1]+((i)v2>>1))<<1;v4=(u)2ull<<(((i)s[0]>>1)&63);v4=v4-(u)2ull;v2=v2&v4;c=v2==(u)0ull;if(c){goto l13;}goto l14;
l13:;v3=v3;goto l15;
l14:;v3=T;goto l15;
l15:;s[8]=v3;goto l16;
l6:;s[8]=N;goto l16;
l16:;v3=(u)0ull;goto l17;
l17:;if(r->sp<BLOCK(1)){s[7]=v3;s[6]=v1;CALL(M(K(3)+11),0,7);v3=s[7];v1=s[6];}c=v3==s[5];if(c){goto l18;}goto l19;
l19:;v2=v3+s[3];v2=v2<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[1]+((i)v2>>1))<<1;v4=v3+s[3];v4=v4+(u)2ull;c=(i)v4<(i)s[2];if(c){goto l20;}goto l21;
l20:;v4=v3+s[3];v4=v4+(u)2ull;v4=v4<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(s[1]+((i)v4>>1))<<1;v4=v4;goto l22;
l21:;v4=(u)0ull;goto l22;
l22:;v5=(u)2ull<<(((i)s[0]>>1)&63);v5=v5-(u)2ull;v4=v4&v5;v4=v4<<(((i)(u)64ull>>1)&63);v2=v4|v2;v2=v2>>(((i)s[0]>>1)&63)&~(u)1;v2=v2&(u)8589934590ull;v4=v3<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;*(volatile uint32_t*)(v1+((i)v4>>1))=((i)v2>>1);v3=v3+(u)2ull;v3=v3;goto l17;
l18:;r->x[0]=v1;r->x[1]=s[5];r->x[2]=s[4];CALL(M(K(6)+11),3,8);v1=r->x[0];if(s[8]!=N){goto l23;}goto l24;
l23:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v3=x;r->x[0]=v3;r->n=1;RETURN;
l24:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f2944(run*r,u at){enum{base=2944};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;c=(i)v1<(i)(u)0ull;if(c){goto l3;}goto l4;
l3:;v2=(u)18446744073709551614ull-v1;v2=v2;goto l5;
l4:;v2=v1;goto l5;
l5:;v2=(u)count_bits(((i)v2>>1))<<1;r->x[0]=v2;r->n=1;RETURN;
l2:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;{u a=(u)18446744073709551614ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v2=x;s[0]=v2;goto l8;
l7:;s[0]=v1;goto l8;
l8:;c=!(s[0]&1);if(c){goto l9;}goto l10;
l9:;v1=(u)count_bits(((i)s[0]>>1))<<1;r->x[0]=v1;r->n=1;RETURN;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v2=v1-(u)2ull;v2=v2<<(((i)(u)10ull>>1)&63);v1=v1-(u)2ull;v1=v1<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint32_t*)(s[0]+((i)v1>>1))<<1;v1=(u)count_bits(((i)v1>>1))<<1;v2=v2+v1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f2949(run*r,u at){enum{base=2949};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;c=(i)v2<(i)(u)4ull;if(c){goto l3;}goto l4;
l3:;v3=v2<<(((i)(u)10ull>>1)&63);v3=(u)((i)v1>>(((i)v3>>1)&63))&~(u)1;v3=v3&(u)8589934590ull;r->x[0]=v3;r->n=1;RETURN;
l4:;c=(i)v1<(i)(u)0ull;if(c){goto l5;}goto l6;
l5:;r->x[0]=(u)8589934590ull;r->n=1;RETURN;
l6:;r->x[0]=(u)0ull;r->n=1;RETURN;
l2:;v3=M(v1+((i)(u)6ull>>1));c=(i)v3<(i)(u)0ull;if(c){goto l7;}goto l8;
l7:;v4=(u)0ull-v3;v3=v4;goto l9;
l8:;v3=v3;goto l9;
l9:;v4=M(v1+((i)(u)6ull>>1));c=(i)v4<(i)(u)0ull;if(c){goto l10;}goto l11;
l10:;c=(i)v2<(i)v3;if(c){goto l12;}goto l13;
l12:;v4=(u)0ull;goto l14;
l14:;if(r->sp<BLOCK(1)){s[3]=v4;s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v4=s[3];v2=s[1];v1=s[0];}c=v4==v2;if(c){goto l15;}goto l16;
l15:;v5=v2<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;v5=(u)*(volatile uint32_t*)(v1+((i)v5>>1))<<1;v5=(u)0ull-v5;v5=v5&(u)8589934590ull;r->x[0]=v5;r->n=1;RETURN;
l16:;v5=v4<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;v5=(u)*(volatile uint32_t*)(v1+((i)v5>>1))<<1;c=v5==(u)0ull;if(c){goto l17;}goto l18;
l18:;v5=v2<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;v5=(u)*(volatile uint32_t*)(v1+((i)v5>>1))<<1;v5=(u)18446744073709551614ull-v5;v5=v5&(u)8589934590ull;r->x[0]=v5;r->n=1;RETURN;
l17:;v4=v4+(u)2ull;v4=v4;goto l14;
l13:;r->x[0]=(u)8589934590ull;r->n=1;RETURN;
l11:;c=(i)v2<(i)v3;if(c){goto l19;}goto l20;
l19:;v2=v2<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v1=(u)*(volatile uint32_t*)(v1+((i)v2>>1))<<1;r->x[0]=v1;r->n=1;RETURN;
l20:;r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f2952(run*r,u at){enum{base=2952};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(i)s[0]<(i)(u)2147483648ull;if(c){goto l1;}goto l2;
l2:;c=(i)(u)6442450942ull<(i)s[0];if(c){goto l1;}goto l3;
l1:;v1=s[0]^(u)4294967296ull;v1=v1-(u)4294967296ull;v1=v1<<(((i)(u)64ull>>1)&63);v1=v1|s[1];r->x[0]=v1;r->n=1;RETURN;
l3:;r->x[0]=(u)4ull;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(i)s[0]<(i)(u)4294967296ull;if(c){goto l4;}goto l5;
l4:;v2=(u)0ull<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(v1+((i)v2>>1))=((i)s[1]>>1);v2=(u)2ull<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(v1+((i)v2>>1))=((i)s[0]>>1);goto l6;
l5:;v2=(u)8589934592ull-s[1];v3=v2&(u)8589934590ull;v4=(u)0ull<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;*(volatile uint32_t*)(v1+((i)v4>>1))=((i)v3>>1);v3=(u)8589934590ull-s[0];v2=v2>>(((i)(u)64ull>>1)&63)&~(u)1;v3=v3+v2;v2=(u)2ull<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(v1+((i)v2>>1))=((i)v3>>1);STORE((u)18446744073709551612ull,v1+((i)(u)6ull>>1));goto l6;
l6:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f2955(run*r,u at){enum{base=2955};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)4ull;r->n=1;RETURN;
l2:;v1=M(v1+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;if(c){goto l3;}goto l4;
l3:;v2=(u)0ull-v1;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f2957(run*r,u at){enum{base=2957};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);goto l1;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,4);goto l3;
l3:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,6);v1=r->x[0];c=(i)s[3]<(i)v1;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,8);v1=r->x[0];v1=v1;goto l7;
l7:;s[3]=v1+(u)2ull;r->x[0]=s[3];CALL(M(K(4)+11),1,9);s[4]=r->x[0];s[5]=(u)0ull;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,10);}r->x[0]=s[0];r->x[1]=s[5];CALL(M(K(6)+11),2,11);s[6]=r->x[0];r->x[0]=s[1];r->x[1]=s[5];CALL(M(K(6)+11),2,12);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(2)+11),2,13);stuck();}}r->x[0]=s[6];r->x[1]=v1;CALL(r->f,2,14);v1=r->x[0];v1=v1&(u)8589934590ull;v2=s[5]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[4]+((i)v2>>1))=((i)v1>>1);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,15);x=r->x[0];}}v1=x;s[5]=v1;goto l8;
l8:;{u a=s[5],b=s[3];if(!(1&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;v1=s[3]-(u)2ull;v1=v1<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint32_t*)(s[4]+((i)v1>>1))<<1;c=(i)v1<(i)(u)4294967296ull;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[4];r->x[1]=s[3];r->x[2]=N;JUMP(M(K(10)+11),3);
l12:;{u t0=(u)0ull,t1=(u)2ull;v1=t0;v2=t1;}goto l13;
l14:;if(r->sp<BLOCK(1)){s[0]=v2;s[2]=v1;CALL(M(K(5)+11),0,17);v2=s[0];v1=s[2];}v3=v1<<(((i)(u)4ull>>1)&63);v3=(u)22ull+v3;v3=(u)*(volatile uint32_t*)(s[4]+((i)v3>>1))<<1;v3=v3^(u)8589934590ull;v3=v3+v2;v4=v3&(u)8589934590ull;v5=v1<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;*(volatile uint32_t*)(s[4]+((i)v5>>1))=((i)v4>>1);v3=v3>>(((i)(u)64ull>>1)&63)&~(u)1;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,18);v3=s[1];x=r->x[0];}}v4=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l13;
l13:;{u a=v1,b=s[3];if(!(1&&(x=(i)a<(i)b?T:N,1))){s[2]=v1;s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,19);v1=s[2];v2=s[0];x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l15:;r->x[0]=s[4];r->x[1]=s[3];r->x[2]=T;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,20);stuck();}stuck();}
u f2978(run*r,u at){enum{base=2978};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=K(0);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f2980(run*r,u at){enum{base=2980};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v1=v1&v2;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f2982(run*r,u at){enum{base=2982};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=K(0);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f2984(run*r,u at){enum{base=2984};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v1=v1|v2;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f2986(run*r,u at){enum{base=2986};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=K(0);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f2988(run*r,u at){enum{base=2988};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v1=v1^v2;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f2990(run*r,u at){enum{base=2990};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];c=s[0]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)0ull;r->n=1;RETURN;
l2:;c=s[0]==(u)2ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l4:;c=s[0]==(u)4ull;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[1];r->n=1;RETURN;
l6:;c=s[0]==(u)6ull;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[2];r->n=1;RETURN;
l8:;c=s[0]==(u)8ull;if(c){goto l9;}goto l10;
l9:;{u a=s[1],b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l10:;c=s[0]==(u)10ull;if(c){goto l11;}goto l12;
l11:;{u a=s[2],b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l12:;c=s[0]==(u)12ull;if(c){goto l13;}goto l14;
l13:;{u a=s[1],b=s[2];if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l14:;c=s[0]==(u)14ull;if(c){goto l15;}goto l16;
l15:;{u a=s[1],b=s[2];if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l16:;c=s[0]==(u)16ull;if(c){goto l17;}goto l18;
l17:;{u a=s[1],b=s[2];if(!(!((a|b)&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l18:;c=s[0]==(u)18ull;if(c){goto l19;}goto l20;
l19:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(3)+11),2);
l20:;c=s[0]==(u)20ull;if(c){goto l21;}goto l22;
l21:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(4)+11),2);
l22:;c=s[0]==(u)22ull;if(c){goto l23;}goto l24;
l23:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(5)+11),2);
l24:;c=s[0]==(u)24ull;if(c){goto l25;}goto l26;
l25:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(6)+11),2);
l26:;c=s[0]==(u)26ull;if(c){goto l27;}goto l28;
l27:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(7)+11),2);
l28:;c=s[0]==(u)28ull;if(c){goto l29;}goto l30;
l29:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(8)+11),2);
l30:;c=s[0]==(u)30ull;if(c){goto l31;}goto l32;
l31:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(9)+11),2);
l32:;r->x[0]=s[0];r->x[1]=K(10);JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,6);stuck();}stuck();}
u f2997(run*r,u at){enum{base=2997};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=(u)18446744073709551614ull;v1=t0;v2=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v1;s[10]=v2;CALL(M(K(1)+11),0,2);v1=s[9];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=a^b,1))){s[11]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v4=s[11];x=r->x[0];}}v3=x;{u a=v3,b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){s[11]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);v4=s[11];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l1;
l1:;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f3005(run*r,u at){enum{base=3005};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=(u)18446744073709551614ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3008(run*r,u at){enum{base=3008};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}v1=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3012(run*r,u at){enum{base=3012};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v2,b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3016(run*r,u at){enum{base=3016};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}v1=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3020(run*r,u at){enum{base=3020};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v2,b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3024(run*r,u at){enum{base=3024};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;{u a=v1,b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3028(run*r,u at){enum{base=3028};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;{u a=v1,b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3032(run*r,u at){enum{base=3032};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3036(run*r,u at){enum{base=3036};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}v1=x;r->x[0]=v2;r->x[1]=v1;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=v2,b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v2=x;{u a=v2,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f3042(run*r,u at){enum{base=3042};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=v1,b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v2=x;v1=v2;goto l3;
l2:;v1=v1;goto l3;
l3:;{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l4;
l4:;if(r->sp<BLOCK(1)){s[0]=v1;s[1]=v2;CALL(M(K(2)+11),0,3);v1=s[0];v2=s[1];}c=v1==(u)0ull;if(c){goto l5;}goto l6;
l5:;r->x[0]=v2;r->n=1;RETURN;
l6:;{u a=v1,b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v2=s[1];v1=s[0];x=r->x[0];}}v3=x;{u t0=v3,t1=v2;v2=t0;s[2]=t1;}goto l7;
l7:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(2)+11),0,5);v2=s[1];v1=s[0];}c=v2==(u)0ull;if(c){goto l8;}goto l9;
l9:;v3=v2-(u)2ull;v2=v2&v3;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);v2=s[1];v1=s[0];x=r->x[0];}}v3=x;{u t0=v2,t1=v3;v2=t0;s[2]=t1;}goto l7;
l8:;r->x[0]=v1;r->x[1]=(u)18446744073709551552ull;CALL(M(K(5)+11),2,7);v1=r->x[0];{u t0=v1,t1=s[2];v1=t0;v2=t1;}goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f3051(run*r,u at){enum{base=3051};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3054(run*r,u at){enum{base=3054};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f3057(run*r,u at){enum{base=3057};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f3060(run*r,u at){enum{base=3060};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(s[0]+7);{u a=(u)0ull,b=v2;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,3);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(3)+11),2,5);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,6);x=r->x[0];}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f3069(run*r,u at){enum{base=3069};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]-1);r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(2)+11),2,2);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}s[3]=x;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]+7);r->x[0]=s[3];r->x[1]=v1;CALL(M(K(2)+11),2,5);v1=r->x[0];{u a=v1,b=(u)18446744073709551614ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}v1=x;{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}s[2]=x;{u a=s[0],b=s[3];if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,8);x=r->x[0];}}v1=x;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,10);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,12);stuck();}stuck();}
u f3082(run*r,u at){enum{base=3082};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(2)+11),2,2);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f3090(run*r,u at){enum{base=3090};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(s[1]+7);{u a=(u)0ull,b=v2;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f3095(run*r,u at){enum{base=3095};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3099(run*r,u at){enum{base=3099};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f3104(run*r,u at){enum{base=3104};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=T;r->n=1;RETURN;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f3110(run*r,u at){enum{base=3110};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)8ull;r->x[1]=(u)4ull;CALL(M(K(0)+11),2,1);v1=r->x[0];v1=v1|((i)(u)10ull>>1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3113(run*r,u at){enum{base=3113};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=!(s[0]&1);if(c){goto l1;}goto l2;
l1:;v1=B;v2=s[1]<<(((i)(u)6ull>>1)&63);v2=(u)256ull+v2;v1=v1+((i)v2>>1);D(v1)=(double)((i)s[0]>>1);r->x[0]=v1;r->n=1;RETURN;
l2:;c=(s[0]&255)==0x19;if(c){goto l3;}goto l4;
l3:;v1=B;v2=s[1]<<(((i)(u)6ull>>1)&63);v2=(u)256ull+v2;v1=v1+((i)v2>>1);v2=s[0]>>32<<1;D(v1)=(double)BITS(((i)v2>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;v1=s[0];goto l7;
l6:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v2=B;v3=s[1]<<(((i)(u)6ull>>1)&63);v3=(u)256ull+v3;v2=v2+((i)v3>>1);v1=M(v1+((i)(u)6ull>>1));M(v2+((i)(u)0ull>>1))=v1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3117(run*r,u at){enum{base=3117};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=!(s[0]&1);if(c){goto l3;}goto l4;
l4:;c=(s[0]&255)==0x19;if(c){goto l3;}goto l5;
l3:;CALL(M(K(1)+11),0,2);v1=r->x[0];c=!(s[0]&1);if(c){goto l6;}goto l7;
l6:;v2=v1&~(u)15;v2=v2+((i)(u)16ull>>1);D(v2)=(double)((i)s[0]>>1);goto l8;
l7:;v2=s[0]>>32<<1;v3=v1&~(u)15;v3=v3+((i)(u)16ull>>1);D(v3)=(double)BITS(((i)v2>>1));goto l8;
l8:;r->x[0]=v1;r->n=1;RETURN;
l5:;r->x[0]=s[0];r->x[1]=N;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3121(run*r,u at){enum{base=3121};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&255)==0x19;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=s[0]&~(u)15;v1=v1+((i)(u)16ull>>1);v1=WORD((float)D(v1))>>32<<1;r->x[0]=v1;JUMP(M(K(1)+11),1);
l4:;c=!(s[0]&1);if(c){goto l5;}goto l6;
l5:;c=(i)(u)18446744073675997182ull<(i)s[0];if(c){goto l7;}goto l6;
l7:;c=(i)s[0]<(i)(u)33554434ull;if(c){goto l8;}goto l6;
l8:;r->x[0]=s[0];r->x[1]=(u)6ull;CALL(M(K(2)+11),2,2);v1=r->x[0];v1=WORD((float)D(v1))>>32<<1;r->x[0]=v1;JUMP(M(K(1)+11),1);
l6:;r->x[0]=s[0];r->x[1]=T;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f3125(run*r,u at){enum{base=3125};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=s[0]&(u)4278190080ull;c=v1==(u)4278190080ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(0);CALL(M(K(1)+11),1,1);RETURN;
l2:;v1=s[0]<<31|0x19;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f3128(run*r,u at){enum{base=3128};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(u)*(volatile uint32_t*)(s[0]+((i)(u)14ull>>1))<<1;v1=v1&(u)4292870144ull;c=v1==(u)4292870144ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(0);CALL(M(K(1)+11),1,1);RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f3131(run*r,u at){enum{base=3131};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;s[2]=(c?T:N);if(s[2]!=N){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v2=x;s[0]=v2;goto l3;
l2:;s[0]=v1;goto l3;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[0]=r->x[0];c=s[3]==(u)0ull;if(c){goto l4;}goto l5;
l4:;if(s[1]!=N){goto l6;}goto l7;
l6:;v1=(u)0ull<<31|0x19;r->x[0]=v1;r->n=1;RETURN;
l7:;r->x[0]=(u)0ull;JUMP(M(K(4)+11),1);
l5:;if(s[1]!=N){goto l8;}goto l9;
l8:;s[4]=(u)48ull;goto l10;
l9:;s[4]=(u)106ull;goto l10;
l10:;if(s[1]!=N){goto l11;}goto l12;
l11:;s[5]=(u)18446744073709551318ull;goto l13;
l12:;s[5]=(u)18446744073709549468ull;goto l13;
l13:;r->x[0]=s[3];CALL(M(K(5)+11),1,5);s[6]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,7);x=r->x[0];}}v1=x;{u a=v1,b=s[4];if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,8);x=r->x[0];}}s[6]=x;{u a=(u)0ull,b=s[6];if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l14:;v1=(u)0ull;goto l16;
l15:;v1=s[6];goto l16;
l16:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(6)+11),2,11);s[7]=r->x[0];{u a=(u)0ull,b=s[6];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l17;}goto l18;
l17:;v1=(u)0ull;goto l19;
l18:;v1=s[6];goto l19;
l19:;{u a=v1,b=s[4];if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,13);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,14);v1=r->x[0];{u a=s[7],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l20;}goto l21;
l21:;{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,16);x=r->x[0];}}v1=x;v1=v1;goto l22;
l20:;v1=s[6];goto l22;
l22:;{u a=v1,b=s[5];if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,17);v1=s[6];x=r->x[0];}}c=x!=N;if(c){goto l23;}goto l24;
l23:;s[6]=s[5];goto l25;
l24:;s[6]=v1;goto l25;
l25:;{u a=(u)0ull,b=s[6];if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l27;
l26:;v1=(u)0ull;goto l28;
l27:;v1=s[6];goto l28;
l28:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,19);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(6)+11),2,20);s[3]=r->x[0];{u a=(u)0ull,b=s[6];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,21);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l29:;v1=(u)0ull;goto l31;
l30:;v1=s[6];goto l31;
l31:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,22);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(9)+11),2,23);s[3]=r->x[0];v1=(r->n>1?r->x[1]:N);{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,24);x=r->x[0];}}s[5]=x;{u a=(u)0ull,b=s[6];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l32;}goto l33;
l32:;v1=(u)0ull;goto l34;
l33:;v1=s[6];goto l34;
l34:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,26);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,27);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l35;}goto l36;
l36:;{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,28);x=r->x[0];}}c=x!=N;if(c){goto l37;}goto l38;
l37:;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,29);x=r->x[0];}}v1=x;c=v1==(u)0ull;if(c){goto l38;}goto l35;
l35:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,30);x=r->x[0];}}v1=x;v1=v1;goto l39;
l38:;v1=s[3];goto l39;
l39:;r->x[0]=v1;r->x[1]=s[6];r->x[2]=s[2];r->x[3]=s[1];JUMP(M(K(13)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,31);stuck();}stuck();}
u f3163(run*r,u at){enum{base=3163};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];c=s[0]==(u)0ull;if(c){goto l1;}goto l2;
l1:;if(s[3]!=N){goto l3;}goto l4;
l3:;if(s[2]!=N){goto l5;}goto l6;
l5:;v1=(u)4294967296ull;goto l7;
l6:;v1=(u)0ull;goto l7;
l7:;v1=v1<<31|0x19;r->x[0]=v1;r->n=1;RETURN;
l4:;if(s[2]!=N){goto l8;}goto l9;
l8:;v1=(u)4294967296ull;goto l10;
l9:;v1=(u)0ull;goto l10;
l10:;r->x[0]=v1;r->x[1]=(u)0ull;JUMP(M(K(0)+11),2);
l2:;if(s[3]!=N){goto l11;}goto l12;
l11:;s[4]=(u)48ull;goto l13;
l12:;s[4]=(u)106ull;goto l13;
l13:;if(s[3]!=N){goto l14;}goto l15;
l14:;s[5]=(u)208ull;goto l16;
l15:;s[5]=(u)1942ull;goto l16;
l16:;if(s[3]!=N){goto l17;}goto l18;
l17:;s[6]=(u)18446744073709551318ull;goto l19;
l18:;s[6]=(u)18446744073709549468ull;goto l19;
l19:;{u t0=s[0],t1=s[1];s[0]=t0;s[1]=t1;}goto l20;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,1);}r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];{u a=v1,b=s[4];if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l22;
l21:;{u a=s[1],b=s[6];if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l23;}goto l22;
l23:;r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(5)+11),2,5);v1=r->x[0];{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);v1=s[7];x=r->x[0];}}v2=x;goto l24;
l24:;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l20;
l22:;r->x[0]=s[0];CALL(M(K(2)+11),1,7);v1=r->x[0];{u a=v1,b=s[4];if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l25:;r->x[0]=s[0];r->x[1]=(u)18446744073709551614ull;CALL(M(K(5)+11),2,9);v1=r->x[0];{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);v1=s[7];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[7]=t0;s[1]=t1;}goto l27;
l26:;{u t0=s[1],t1=s[0];s[7]=t0;s[1]=t1;}goto l27;
l27:;{u a=s[7],b=s[5];if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l28;}goto l29;
l28:;r->x[0]=K(8);CALL(M(K(9)+11),1,12);goto l29;
l29:;r->x[0]=s[1];CALL(M(K(2)+11),1,13);v1=r->x[0];{u a=v1,b=s[4];if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l31;
l30:;{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,15);x=r->x[0];}}v1=x;v1=v1;goto l32;
l31:;v1=s[7];goto l32;
l32:;{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,16);v1=s[7];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,17);x=r->x[0];}}s[7]=x;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(5)+11),2,19);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,20);x=r->x[0];}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,21);x=r->x[0];}}s[1]=x;if(s[3]!=N){goto l33;}goto l34;
l33:;if(s[2]!=N){goto l35;}goto l36;
l35:;s[3]=(u)4294967296ull;goto l37;
l36:;s[3]=(u)0ull;goto l37;
l37:;r->x[0]=s[7];r->x[1]=(u)46ull;CALL(M(K(5)+11),2,22);v1=r->x[0];{u a=s[3],b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,23);x=r->x[0];}}v1=x;{u a=v1,b=s[1];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,24);x=r->x[0];}}v1=x;v1=v1<<31|0x19;r->x[0]=v1;r->n=1;RETURN;
l34:;if(s[2]!=N){goto l38;}goto l39;
l38:;s[2]=(u)4294967296ull;goto l40;
l39:;s[2]=(u)0ull;goto l40;
l40:;r->x[0]=s[7];r->x[1]=(u)40ull;CALL(M(K(5)+11),2,25);v1=r->x[0];{u a=s[2],b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,26);x=r->x[0];}}s[2]=x;r->x[0]=s[1];r->x[1]=(u)18446744073709551552ull;CALL(M(K(5)+11),2,27);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,28);x=r->x[0];}}v1=x;{u a=s[1],b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,29);v1=s[2];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,30);stuck();}stuck();}
u f3194(run*r,u at){enum{base=3194};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);v1=r->x[0];*(volatile uint32_t*)(v1+((i)(u)6ull>>1))=((i)s[1]>>1);*(volatile uint32_t*)(v1+((i)(u)14ull>>1))=((i)s[0]>>1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3197(run*r,u at){enum{base=3197};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=(u)*(volatile uint32_t*)(v1+((i)(u)14ull>>1))<<1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f3199(run*r,u at){enum{base=3199};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=(u)*(volatile uint32_t*)(v1+((i)(u)6ull>>1))<<1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f3201(run*r,u at){enum{base=3201};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&255)==0x19;if(c){goto l1;}goto l2;
l1:;v1=s[0]>>32<<1;v2=v1>>(((i)(u)46ull>>1)&63)&~(u)1;v2=v2&(u)510ull;v3=v1&(u)16777214ull;c=v2==(u)0ull;if(c){goto l3;}goto l4;
l3:;v3=v3;goto l5;
l4:;v3=v3|(u)16777216ull;v3=v3;goto l5;
l5:;{u a=(u)2ull,b=v2;if(!(1&&(x=(i)a>(i)b?T:N,1))){s[2]=v2;s[3]=v3;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[2];v3=s[3];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;v2=(u)2ull;goto l8;
l7:;v2=v2;goto l8;
l8:;{u a=v2,b=(u)300ull;if(!(1&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;s[3]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];v3=s[3];x=r->x[0];}}v2=x;c=(i)v1<(i)(u)4294967296ull;if(c){goto l9;}goto l10;
l9:;v1=(u)2ull;goto l11;
l10:;v1=(u)18446744073709551614ull;goto l11;
l11:;r->x[0]=v3;r->x[1]=v2;r->x[2]=v1;r->n=3;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v3=r->x[0];if(v3!=N){goto l12;}goto l13;
l12:;s[0]=s[0];goto l14;
l13:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);v3=r->x[0];s[0]=v3;goto l14;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[3]=r->x[0];v3=s[3]>>(((i)(u)40ull>>1)&63)&~(u)1;s[1]=v3&(u)4094ull;v3=s[3]&(u)2097150ull;s[2]=v3<<(((i)(u)64ull>>1)&63);r->x[0]=s[0];CALL(M(K(6)+11),1,6);v3=r->x[0];v3=s[2]|v3;c=s[1]==(u)0ull;if(c){goto l15;}goto l16;
l15:;v3=v3;goto l17;
l16:;v3=v3|(u)9007199254740992ull;v3=v3;goto l17;
l17:;{u a=(u)2ull,b=s[1];if(!(1&&(x=(i)a>(i)b?T:N,1))){s[2]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);v3=s[2];x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;v2=(u)2ull;goto l20;
l19:;v2=s[1];goto l20;
l20:;{u a=v2,b=(u)2150ull;if(!(1&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,8);v3=s[2];x=r->x[0];}}v2=x;c=(i)s[3]<(i)(u)4294967296ull;if(c){goto l21;}goto l22;
l21:;v1=(u)2ull;goto l23;
l22:;v1=(u)18446744073709551614ull;goto l23;
l23:;r->x[0]=v3;r->x[1]=v2;r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f3211(run*r,u at){enum{base=3211};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=(r->n>1?r->x[1]:N);v2=(r->n>2?r->x[2]:N);c=v2==(u)2ull;if(c){goto l3;}goto l4;
l3:;s[2]=v1;goto l5;
l4:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;s[2]=v1;goto l5;
l5:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;{u a=(u)0ull,b=s[1];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(4)+11),2,6);v1=r->x[0];{u a=s[2],b=v1;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l7:;r->x[0]=s[2];r->x[1]=s[1];JUMP(M(K(4)+11),2);
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f3220(run*r,u at){enum{base=3220};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);c=(s[0]&255)==0x19;s[4]=(c?T:N);c=s[1]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[3];r->x[1]=s[0];CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=v1;r->n=3;RETURN;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);s[5]=r->x[0];{u a=(u)0ull,b=s[5];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;r->x[2]=N;r->x[3]=s[4];CALL(M(K(4)+11),4,5);s[1]=r->x[0];{u a=s[2],b=s[5];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}s[2]=x;r->x[0]=s[3];r->x[1]=s[0];CALL(M(K(1)+11),2,7);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f3229(run*r,u at){enum{base=3229};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v2=(r->n>1?r->x[1]:N);v3=(r->n>2?r->x[2]:N);{u a=v3,b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v2=s[2];x=r->x[0];}}s[3]=x;{u a=v2,b=s[1];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=(u)4ull;r->x[1]=v2;CALL(M(K(3)+11),2,4);v2=r->x[0];{u a=s[3],b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,5);x=r->x[0];}}v2=x;c=(s[0]&255)==0x19;v1=(c?T:N);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f3236(run*r,u at){enum{base=3236};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&255)==0x19;if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)48ull;r->n=1;RETURN;
l2:;r->x[0]=(u)106ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f3238(run*r,u at){enum{base=3238};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=(u)4ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f3240(run*r,u at){enum{base=3240};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f3243(run*r,u at){enum{base=3243};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[1]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[2]=v1;goto l2;}goto bad;
l1:;r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(0)+11),2,1);v1=r->x[0];s[2]=v1;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,3);}else{CALL(M(K(3)+11),r->n,4);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(v1-1);c=v1==(u)18446744073709551614ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[2];JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f3254(run*r,u at){enum{base=3254};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){{u t0=v1,t1=T;s[1]=t0;s[2]=t1;}goto l2;}goto bad;
l1:;{u t0=N,t1=N;s[1]=t0;s[2]=t1;}goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;if(s[2]!=N){goto l4;}goto l5;
l5:;r->x[0]=s[0];r->n=1;RETURN;
l4:;if(s[2]!=N){goto l6;}goto l7;
l6:;c=(s[1]&255)==0x19;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l8:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f3257(run*r,u at){enum{base=3257};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);c=s[1]==(u)0ull;if(c){goto l3;}goto l4;
l4:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l3;
l3:;r->x[0]=s[0];JUMP(M(K(3)+11),1);
l5:;{u a=(u)2ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];{u a=(u)4ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);v1=s[2];x=r->x[0];}}v2=x;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);v1=s[2];x=r->x[0];}}v2=x;{u a=v2,b=v1;if(!(0)){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);v1=s[2];x=r->x[0];}}v2=x;{u a=(u)4ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v1;s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);v1=s[2];v2=s[4];x=r->x[0];}}v3=x;{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v1=s[2];v2=s[4];x=r->x[0];}}v3=x;{u a=v3,b=v1;if(!(0)){s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,11);v2=s[4];x=r->x[0];}}v1=x;r->x[0]=v2;r->x[1]=v1;CALL(M(K(9)+11),2,12);v2=r->x[0];{u a=s[3],b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,13);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,14);stuck();}stuck();}
u f3272(run*r,u at){enum{base=3272};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];{u a=s[2],b=s[0];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[2];r->n=1;RETURN;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,3);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l4:;{u a=s[1],b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}v1=x;{u a=(u)2ull,b=v1;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}v1=x;{u a=s[0],b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);v1=s[1];x=r->x[0];}}v2=x;{u a=(u)2ull,b=v2;if(!(0)){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,10);v1=r->x[0];{u a=(u)2ull,b=v1;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,11);x=r->x[0];}}v1=x;{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,13);stuck();}stuck();}
u f3286(run*r,u at){enum{base=3286};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3289(run*r,u at){enum{base=3289};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)22ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=(u)2ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3292(run*r,u at){enum{base=3292};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;r->x[1]=(u)8ull;CALL(M(K(0)+11),2,1);v1=r->x[0];v1=v1|((i)(u)10ull>>1);STORE(s[0],v1+((i)(u)6ull>>1));STORE(s[1],v1+((i)(u)22ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3295(run*r,u at){enum{base=3295};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];{u t0=v1,t1=s[1];s[1]=t0;v1=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(1)+11),0,3);v1=s[0];}c=s[1]==(u)0ull;if(c){goto l2;}goto l3;
l2:;r->x[0]=v1;r->n=1;RETURN;
l3:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(2)+11),2,4);v1=(r->n>1?r->x[1]:N);{u t0=v1,t1=s[1];s[1]=t0;v1=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f3301(run*r,u at){enum{base=3301};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(2);r->x[3]=(u)0ull;JUMP(M(K(3)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f3304(run*r,u at){enum{base=3304};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=K(1);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(2);r->x[3]=(u)2ull;JUMP(M(K(3)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f3307(run*r,u at){enum{base=3307};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[0]==(u)0ull;if(c){goto l1;}goto l2;
l2:;c=s[1]==(u)0ull;if(c){goto l1;}goto l3;
l1:;r->x[0]=(u)0ull;r->n=1;RETURN;
l3:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f3312(run*r,u at){enum{base=3312};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[1]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);s[2]=r->x[0];c=s[2]==(u)2ull;if(c){goto l3;}goto l4;
l3:;{u t0=s[1],t1=s[0];v1=t0;v2=t1;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(2)+11),2,3);s[0]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(2)+11),2,4);v1=r->x[0];{u t0=v1,t1=s[0];v1=t0;v2=t1;}goto l5;
l5:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);v1=s[0];v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;{u a=(u)0ull,b=v2;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);v1=s[0];x=r->x[0];}}v3=x;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);v3=s[2];x=r->x[0];}}v4=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l8;
l7:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l8;
l8:;c=v1==(u)2ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=v2;r->n=1;RETURN;
l10:;r->x[0]=(u)6ull;r->x[1]=v2;r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f3321(run*r,u at){enum{base=3321};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=(u)0ull;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;c=s[1]==(u)0ull;if(c){goto l5;}goto l4;
l5:;r->x[0]=s[0];r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l7:;r->x[0]=s[1];CALL(M(K(1)+11),1,3);v1=r->x[0];if(v1!=N){goto l6;}goto l8;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l10:;r->x[0]=s[1];CALL(M(K(2)+11),1,5);v1=r->x[0];if(v1!=N){goto l9;}goto l11;
l9:;r->x[0]=(u)0ull;CALL(M(K(3)+11),1,6);v1=r->x[0];s[2]=v1;goto l12;
l11:;r->x[0]=(u)0ull;CALL(M(K(4)+11),1,7);v1=r->x[0];s[2]=v1;goto l12;
l12:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(5)+11),2,8);s[3]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(5)+11),2,9);v1=r->x[0];r->x[0]=(u)10ull;r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(6)+11),3);
l8:;r->x[0]=(u)10ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f3332(run*r,u at){enum{base=3332};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3335(run*r,u at){enum{base=3335};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)22ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=(u)0ull;r->x[1]=s[0];JUMP(M(K(2)+11),2);
l4:;r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3339(run*r,u at){enum{base=3339};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(4)+11),2);
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f3345(run*r,u at){enum{base=3345};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3349(run*r,u at){enum{base=3349};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3353(run*r,u at){enum{base=3353};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l4:;c=!(s[1]&1);if(c){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,5);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l2:;c=!(s[0]&1);if(c){goto l7;}goto l6;
l7:;r->x[0]=s[1];CALL(M(K(0)+11),1,6);v1=r->x[0];if(v1!=N){goto l8;}goto l6;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,8);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[3]=r->x[0];c=(s[0]&255)==0x19;if(c){goto l9;}goto l10;
l9:;c=(s[1]&255)==0x19;if(c){goto l11;}goto l10;
l11:;v1=(WORD(BITS(s[0]>>32)+BITS(s[1]>>32))>>32)<<1;r->x[0]=v1;JUMP(M(K(5)+11),1);
l10:;c=(i)s[2]<(i)(u)4ull;if(c){goto l12;}goto l13;
l12:;c=(i)s[3]<(i)(u)4ull;if(c){goto l14;}goto l13;
l14:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=N;JUMP(M(K(6)+11),3);
l13:;c=(i)s[2]<(i)(u)6ull;if(c){goto l15;}goto l16;
l15:;c=(i)s[3]<(i)(u)6ull;if(c){goto l17;}goto l16;
l17:;r->x[0]=s[0];CALL(M(K(7)+11),1,11);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(8)+11),1,12);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,13);x=r->x[0];}}s[4]=x;r->x[0]=s[1];CALL(M(K(7)+11),1,14);s[5]=r->x[0];r->x[0]=s[0];CALL(M(K(8)+11),1,15);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,16);x=r->x[0];}}v1=x;{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,17);x=r->x[0];}}s[4]=x;r->x[0]=s[0];CALL(M(K(8)+11),1,18);s[5]=r->x[0];r->x[0]=s[1];CALL(M(K(8)+11),1,19);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,20);x=r->x[0];}}v1=x;r->x[0]=s[4];r->x[1]=v1;JUMP(M(K(11)+11),2);
l16:;c=(i)s[2]<(i)(u)10ull;if(c){goto l18;}goto l19;
l18:;c=(i)s[3]<(i)(u)10ull;if(c){goto l20;}goto l19;
l20:;r->x[0]=s[0];CALL(M(K(0)+11),1,21);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l22:;r->x[0]=s[1];CALL(M(K(0)+11),1,22);v1=r->x[0];if(v1!=N){goto l21;}goto l23;
l21:;CALL(M(K(12)+11),0,23);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(13)+11),2,24);s[2]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(13)+11),2,25);v1=r->x[0];v2=s[3]&~(u)15;v2=v2+((i)(u)16ull>>1);D(v2)=D(s[2])+D(v1);r->x[0]=s[3];JUMP(M(K(2)+11),1);
l23:;v1=B;s[2]=v1+((i)(u)288ull>>1);r->x[0]=s[0];CALL(M(K(14)+11),1,26);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(13)+11),2,27);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(14)+11),1,28);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(13)+11),2,29);v1=r->x[0];D(s[2])=D(s[3])+D(v1);v1=WORD((float)D(s[2]))>>32<<1;r->x[0]=v1;JUMP(M(K(5)+11),1);
l19:;r->x[0]=s[0];CALL(M(K(15)+11),1,30);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(16)+11),1,31);v1=r->x[0];if(v1!=N){goto l24;}goto l25;
l24:;r->x[0]=s[0];CALL(M(K(17)+11),1,32);v1=r->x[0];s[0]=v1;goto l26;
l25:;s[0]=(u)0ull;goto l26;
l26:;r->x[0]=s[1];CALL(M(K(15)+11),1,33);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(16)+11),1,34);v1=r->x[0];if(v1!=N){goto l27;}goto l28;
l27:;r->x[0]=s[1];CALL(M(K(17)+11),1,35);v1=r->x[0];v1=v1;goto l29;
l28:;v1=(u)0ull;goto l29;
l29:;{u a=s[2],b=s[3];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,36);v1=s[1];x=r->x[0];}}v2=x;{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,37);v2=s[3];x=r->x[0];}}v1=x;r->x[0]=v2;r->x[1]=v1;JUMP(M(K(18)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,38);stuck();}stuck();}
u f3392(run*r,u at){enum{base=3392};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l4:;c=!(s[1]&1);if(c){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,5);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l2:;c=!(s[0]&1);if(c){goto l7;}goto l6;
l7:;r->x[0]=s[1];CALL(M(K(0)+11),1,6);v1=r->x[0];if(v1!=N){goto l8;}goto l6;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,8);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[3]=r->x[0];c=(s[0]&255)==0x19;if(c){goto l9;}goto l10;
l9:;c=(s[1]&255)==0x19;if(c){goto l11;}goto l10;
l11:;v1=(WORD(BITS(s[0]>>32)-BITS(s[1]>>32))>>32)<<1;r->x[0]=v1;JUMP(M(K(5)+11),1);
l10:;c=(i)s[2]<(i)(u)4ull;if(c){goto l12;}goto l13;
l12:;c=(i)s[3]<(i)(u)4ull;if(c){goto l14;}goto l13;
l14:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=T;JUMP(M(K(6)+11),3);
l13:;c=(i)s[2]<(i)(u)6ull;if(c){goto l15;}goto l16;
l15:;c=(i)s[3]<(i)(u)6ull;if(c){goto l17;}goto l16;
l17:;r->x[0]=s[0];CALL(M(K(7)+11),1,11);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(8)+11),1,12);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,13);x=r->x[0];}}s[4]=x;r->x[0]=s[1];CALL(M(K(7)+11),1,14);s[5]=r->x[0];r->x[0]=s[0];CALL(M(K(8)+11),1,15);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,16);x=r->x[0];}}v1=x;{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,17);x=r->x[0];}}s[4]=x;r->x[0]=s[0];CALL(M(K(8)+11),1,18);s[5]=r->x[0];r->x[0]=s[1];CALL(M(K(8)+11),1,19);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,20);x=r->x[0];}}v1=x;r->x[0]=s[4];r->x[1]=v1;JUMP(M(K(11)+11),2);
l16:;c=(i)s[2]<(i)(u)10ull;if(c){goto l18;}goto l19;
l18:;c=(i)s[3]<(i)(u)10ull;if(c){goto l20;}goto l19;
l20:;r->x[0]=s[0];CALL(M(K(0)+11),1,21);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l22:;r->x[0]=s[1];CALL(M(K(0)+11),1,22);v1=r->x[0];if(v1!=N){goto l21;}goto l23;
l21:;CALL(M(K(12)+11),0,23);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(13)+11),2,24);s[2]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(13)+11),2,25);v1=r->x[0];v2=s[3]&~(u)15;v2=v2+((i)(u)16ull>>1);D(v2)=D(s[2])-D(v1);r->x[0]=s[3];JUMP(M(K(2)+11),1);
l23:;v1=B;s[2]=v1+((i)(u)288ull>>1);r->x[0]=s[0];CALL(M(K(14)+11),1,26);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(13)+11),2,27);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(14)+11),1,28);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(13)+11),2,29);v1=r->x[0];D(s[2])=D(s[3])-D(v1);v1=WORD((float)D(s[2]))>>32<<1;r->x[0]=v1;JUMP(M(K(5)+11),1);
l19:;r->x[0]=s[0];CALL(M(K(15)+11),1,30);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(16)+11),1,31);v1=r->x[0];if(v1!=N){goto l24;}goto l25;
l24:;r->x[0]=s[0];CALL(M(K(17)+11),1,32);v1=r->x[0];s[0]=v1;goto l26;
l25:;s[0]=(u)0ull;goto l26;
l26:;r->x[0]=s[1];CALL(M(K(15)+11),1,33);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(16)+11),1,34);v1=r->x[0];if(v1!=N){goto l27;}goto l28;
l27:;r->x[0]=s[1];CALL(M(K(17)+11),1,35);v1=r->x[0];v1=v1;goto l29;
l28:;v1=(u)0ull;goto l29;
l29:;{u a=s[2],b=s[3];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,36);v1=s[1];x=r->x[0];}}v2=x;{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[3]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,37);v2=s[3];x=r->x[0];}}v1=x;r->x[0]=v2;r->x[1]=v1;JUMP(M(K(18)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,38);stuck();}stuck();}
u f3431(run*r,u at){enum{base=3431};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l4:;c=!(s[1]&1);if(c){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,5);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l2:;c=!(s[0]&1);if(c){goto l7;}goto l6;
l7:;r->x[0]=s[1];CALL(M(K(0)+11),1,6);v1=r->x[0];if(v1!=N){goto l8;}goto l6;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,8);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[3]=r->x[0];c=(s[0]&255)==0x19;if(c){goto l9;}goto l10;
l9:;c=(s[1]&255)==0x19;if(c){goto l11;}goto l10;
l11:;v1=(WORD(BITS(s[0]>>32)*BITS(s[1]>>32))>>32)<<1;r->x[0]=v1;JUMP(M(K(5)+11),1);
l10:;c=(i)s[2]<(i)(u)4ull;if(c){goto l12;}goto l13;
l12:;c=(i)s[3]<(i)(u)4ull;if(c){goto l14;}goto l13;
l14:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l13:;c=(i)s[2]<(i)(u)6ull;if(c){goto l15;}goto l16;
l15:;c=(i)s[3]<(i)(u)6ull;if(c){goto l17;}goto l16;
l17:;r->x[0]=s[0];CALL(M(K(7)+11),1,11);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(7)+11),1,12);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,13);x=r->x[0];}}s[4]=x;r->x[0]=s[0];CALL(M(K(9)+11),1,14);s[5]=r->x[0];r->x[0]=s[1];CALL(M(K(9)+11),1,15);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=s[4];r->x[1]=v1;JUMP(M(K(10)+11),2);
l16:;c=(i)s[2]<(i)(u)10ull;if(c){goto l18;}goto l19;
l18:;c=(i)s[3]<(i)(u)10ull;if(c){goto l20;}goto l19;
l20:;r->x[0]=s[0];CALL(M(K(0)+11),1,17);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l22:;r->x[0]=s[1];CALL(M(K(0)+11),1,18);v1=r->x[0];if(v1!=N){goto l21;}goto l23;
l21:;CALL(M(K(11)+11),0,19);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(12)+11),2,20);s[2]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(12)+11),2,21);v1=r->x[0];v2=s[3]&~(u)15;v2=v2+((i)(u)16ull>>1);D(v2)=D(s[2])*D(v1);r->x[0]=s[3];JUMP(M(K(2)+11),1);
l23:;v1=B;s[2]=v1+((i)(u)288ull>>1);r->x[0]=s[0];CALL(M(K(13)+11),1,22);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(12)+11),2,23);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(13)+11),1,24);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(12)+11),2,25);v1=r->x[0];D(s[2])=D(s[3])*D(v1);v1=WORD((float)D(s[2]))>>32<<1;r->x[0]=v1;JUMP(M(K(5)+11),1);
l19:;r->x[0]=s[0];CALL(M(K(14)+11),1,26);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(15)+11),1,27);v1=r->x[0];if(v1!=N){goto l24;}goto l25;
l24:;r->x[0]=s[0];CALL(M(K(16)+11),1,28);v1=r->x[0];s[0]=v1;goto l26;
l25:;s[0]=(u)0ull;goto l26;
l26:;r->x[0]=s[1];CALL(M(K(14)+11),1,29);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(15)+11),1,30);v1=r->x[0];if(v1!=N){goto l27;}goto l28;
l27:;r->x[0]=s[1];CALL(M(K(16)+11),1,31);v1=r->x[0];v1=v1;goto l29;
l28:;v1=(u)0ull;goto l29;
l29:;{u a=s[2],b=s[3];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,32);v1=s[1];x=r->x[0];}}v2=x;{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,33);v2=s[4];v1=s[1];x=r->x[0];}}v3=x;{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,34);v1=s[1];x=r->x[0];}}v2=x;{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,35);v2=s[4];x=r->x[0];}}v1=x;{u a=s[0],b=s[3];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v1;s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,36);v1=s[1];v2=s[4];x=r->x[0];}}v3=x;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,37);v2=s[4];x=r->x[0];}}v1=x;r->x[0]=v2;r->x[1]=v1;JUMP(M(K(19)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,38);stuck();}stuck();}
u f3470(run*r,u at){enum{base=3470};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l4:;c=!(s[1]&1);if(c){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,5);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l2:;c=!(s[0]&1);if(c){goto l7;}goto l6;
l7:;r->x[0]=s[1];CALL(M(K(0)+11),1,6);v1=r->x[0];if(v1!=N){goto l8;}goto l6;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,8);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[3]=r->x[0];c=(s[0]&255)==0x19;if(c){goto l9;}goto l10;
l9:;c=(s[1]&255)==0x19;if(c){goto l11;}goto l10;
l11:;v1=(WORD(BITS(s[0]>>32)/BITS(s[1]>>32))>>32)<<1;r->x[0]=v1;JUMP(M(K(5)+11),1);
l10:;c=(i)s[2]<(i)(u)4ull;if(c){goto l12;}goto l13;
l12:;c=(i)s[3]<(i)(u)4ull;if(c){goto l14;}goto l13;
l14:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l13:;c=(i)s[2]<(i)(u)6ull;if(c){goto l15;}goto l16;
l15:;c=(i)s[3]<(i)(u)6ull;if(c){goto l17;}goto l16;
l17:;r->x[0]=s[0];CALL(M(K(7)+11),1,11);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(8)+11),1,12);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,13);x=r->x[0];}}s[4]=x;r->x[0]=s[0];CALL(M(K(8)+11),1,14);s[5]=r->x[0];r->x[0]=s[1];CALL(M(K(7)+11),1,15);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=s[4];r->x[1]=v1;JUMP(M(K(6)+11),2);
l16:;c=(i)s[2]<(i)(u)10ull;if(c){goto l18;}goto l19;
l18:;c=(i)s[3]<(i)(u)10ull;if(c){goto l20;}goto l19;
l20:;r->x[0]=s[0];CALL(M(K(0)+11),1,17);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l22:;r->x[0]=s[1];CALL(M(K(0)+11),1,18);v1=r->x[0];if(v1!=N){goto l21;}goto l23;
l21:;CALL(M(K(10)+11),0,19);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(11)+11),2,20);s[2]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(11)+11),2,21);v1=r->x[0];v2=s[3]&~(u)15;v2=v2+((i)(u)16ull>>1);D(v2)=D(s[2])/D(v1);r->x[0]=s[3];JUMP(M(K(2)+11),1);
l23:;v1=B;s[2]=v1+((i)(u)288ull>>1);r->x[0]=s[0];CALL(M(K(12)+11),1,22);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(11)+11),2,23);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(12)+11),1,24);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(11)+11),2,25);v1=r->x[0];D(s[2])=D(s[3])/D(v1);v1=WORD((float)D(s[2]))>>32<<1;r->x[0]=v1;JUMP(M(K(5)+11),1);
l19:;r->x[0]=s[0];CALL(M(K(13)+11),1,26);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(14)+11),1,27);v1=r->x[0];if(v1!=N){goto l24;}goto l25;
l24:;r->x[0]=s[0];CALL(M(K(15)+11),1,28);v1=r->x[0];s[0]=v1;goto l26;
l25:;s[0]=(u)0ull;goto l26;
l26:;r->x[0]=s[1];CALL(M(K(13)+11),1,29);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(14)+11),1,30);v1=r->x[0];if(v1!=N){goto l27;}goto l28;
l27:;r->x[0]=s[1];CALL(M(K(15)+11),1,31);v1=r->x[0];s[1]=v1;goto l29;
l28:;s[1]=(u)0ull;goto l29;
l29:;{u a=s[3],b=s[3];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,32);x=r->x[0];}}v1=x;{u a=s[1],b=s[1];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,33);v1=s[4];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,34);x=r->x[0];}}s[4]=x;{u a=s[2],b=s[3];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,35);x=r->x[0];}}v1=x;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,36);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,37);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(17)+11),2,38);s[5]=r->x[0];{u a=s[0],b=s[3];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,39);x=r->x[0];}}v1=x;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,40);v1=s[0];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,41);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(17)+11),2,42);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;JUMP(M(K(19)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,43);stuck();}stuck();}
u f3514(run*r,u at){enum{base=3514};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;c=(i)(u)18428729675200069630ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)18014398509481986ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f3516(run*r,u at){enum{base=3516};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,2);s[3]=r->x[0];c=(s[0]&255)==0x19;if(c){goto l1;}goto l2;
l1:;c=(s[1]&255)==0x19;if(c){goto l3;}goto l2;
l3:;c=BITS(s[0]>>32)<BITS(s[1]>>32);if(c){goto l4;}goto l5;
l4:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l5:;c=BITS(s[0]>>32)==BITS(s[1]>>32);if(c){goto l6;}goto l7;
l6:;r->x[0]=(u)0ull;r->n=1;RETURN;
l7:;r->x[0]=(u)2ull;r->n=1;RETURN;
l2:;c=(i)s[2]<(i)(u)4ull;if(c){goto l8;}goto l9;
l8:;c=(i)s[3]<(i)(u)4ull;if(c){goto l10;}goto l9;
l10:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l9:;c=s[2]==(u)10ull;if(c){goto l11;}goto l12;
l12:;c=s[3]==(u)10ull;if(c){goto l11;}goto l13;
l11:;c=s[2]==(u)10ull;if(c){goto l14;}goto l15;
l14:;v1=s[0];goto l16;
l15:;v1=s[1];goto l16;
l16:;r->x[0]=v1;r->x[1]=K(2);JUMP(M(K(3)+11),2);
l13:;c=(i)(u)4ull<(i)s[2];if(c){goto l17;}goto l18;
l18:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];if(v1!=N){goto l17;}goto l19;
l17:;c=(i)(u)4ull<(i)s[3];if(c){goto l20;}goto l21;
l21:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];if(v1!=N){goto l20;}goto l19;
l20:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(5)+11),2,5);s[3]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(5)+11),2,6);v1=r->x[0];c=D(s[3])<D(v1);if(c){goto l22;}goto l23;
l22:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l23:;c=D(s[3])==D(v1);if(c){goto l24;}goto l25;
l24:;r->x[0]=(u)0ull;r->n=1;RETURN;
l25:;r->x[0]=(u)2ull;r->n=1;RETURN;
l19:;r->x[0]=s[0];CALL(M(K(6)+11),1,7);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,8);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(7)+11),1,9);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(8)+11),1,10);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);x=r->x[0];}}s[3]=x;r->x[0]=s[1];CALL(M(K(7)+11),1,12);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(8)+11),1,13);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,14);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,15);stuck();}stuck();}
u f3532(run*r,u at){enum{base=3532};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(2)+11),2,3);v1=r->x[0];c=v1==(u)18446744073709551614ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f3537(run*r,u at){enum{base=3537};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=s[1];r->x[1]=s[0];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(2)+11),2,3);v1=r->x[0];c=v1==(u)2ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f3542(run*r,u at){enum{base=3542};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3546(run*r,u at){enum{base=3546};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l3;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,4);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(0)+11),1,6);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];s[2]=v1;goto l8;
l7:;s[2]=(u)0ull;goto l8;
l8:;r->x[0]=s[1];CALL(M(K(0)+11),1,8);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=s[1];CALL(M(K(3)+11),1,9);v1=r->x[0];v1=v1;goto l11;
l10:;v1=(u)0ull;goto l11;
l11:;{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,10);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l5:;r->x[0]=N;r->n=1;RETURN;
l3:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(4)+11),2,11);v1=r->x[0];c=v1==(u)0ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,12);stuck();}stuck();}
u f3559(run*r,u at){enum{base=3559};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;v1=(u)*(volatile uint8_t*)(s[1]+((i)(u)18446744073709551608ull>>1))<<1;c=s[2]==v1;if(c){goto l1;}goto l2;
l1:;c=s[2]==(u)4ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)6ull>>1));v2=M(s[1]+((i)(u)6ull>>1));c=v1==v2;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;if(c){goto l7;}goto l8;
l7:;v2=(u)0ull-v1;v1=v2;goto l9;
l8:;v1=v1;goto l9;
l9:;v2=M(s[1]+((i)(u)6ull>>1));c=(i)v2<(i)(u)0ull;if(c){goto l10;}goto l11;
l10:;v3=(u)0ull-v2;v2=v3;goto l12;
l11:;v2=v2;goto l12;
l12:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=s[1];r->x[3]=v2;CALL(M(K(0)+11),4,1);v1=r->x[0];c=v1==(u)0ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
l4:;c=s[2]==(u)6ull;if(c){goto l13;}goto l14;
l14:;c=s[2]==(u)10ull;if(c){goto l13;}goto l15;
l13:;v1=M(s[0]+((i)(u)6ull>>1));v2=M(s[1]+((i)(u)6ull>>1));{u a=v1,b=v2;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)22ull>>1));v2=M(s[1]+((i)(u)22ull>>1));{u a=v1,b=v2;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l17:;r->x[0]=N;r->n=1;RETURN;
l15:;c=s[2]==(u)8ull;if(c){goto l18;}goto l19;
l18:;v1=(u)*(volatile uint32_t*)(s[0]+((i)(u)6ull>>1))<<1;v2=(u)*(volatile uint32_t*)(s[1]+((i)(u)6ull>>1))<<1;c=v1==v2;if(c){goto l20;}goto l21;
l20:;v1=(u)*(volatile uint32_t*)(s[0]+((i)(u)14ull>>1))<<1;v2=(u)*(volatile uint32_t*)(s[1]+((i)(u)14ull>>1))<<1;c=v1==v2;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l21:;r->x[0]=N;r->n=1;RETURN;
l19:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f3564(run*r,u at){enum{base=3564};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v1;s[10]=v2;CALL(M(K(1)+11),0,2);v1=s[9];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[11]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v4=s[11];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l1;
l1:;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f3571(run*r,u at){enum{base=3571};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=(u)2ull;v1=t0;v2=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v1;s[10]=v2;CALL(M(K(1)+11),0,2);v1=s[9];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[11]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v4=s[11];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l1;
l1:;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f3578(run*r,u at){enum{base=3578};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=(u)18446744073709551614ull;v1=t0;v2=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v1;s[10]=v2;CALL(M(K(1)+11),0,2);v1=s[9];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=a&b,1))){s[11]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v4=s[11];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l1;
l1:;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f3585(run*r,u at){enum{base=3585};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v1;s[10]=v2;CALL(M(K(1)+11),0,2);v1=s[9];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){s[11]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v4=s[11];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l1;
l1:;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f3592(run*r,u at){enum{base=3592};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v1;s[10]=v2;CALL(M(K(1)+11),0,2);v1=s[9];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=a^b,1))){s[11]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v4=s[11];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l1;
l1:;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f3599(run*r,u at){enum{base=3599};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];if(s[10]!=N){goto l1;}goto l2;
l2:;r->x[0]=s[9];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[9];JUMP(M(K(2)+11),1);
l4:;{u a=(u)0ull,b=s[9];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l1:;{u t0=s[10],t1=s[9];v1=t0;v2=t1;}goto l5;
l6:;if(r->sp<BLOCK(1)){s[10]=v1;s[9]=v2;CALL(M(K(4)+11),0,4);v1=s[10];v2=s[9];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[11]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,7);v4=s[11];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l5;
l5:;if(v1!=N){goto l6;}goto l7;
l7:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f3608(run*r,u at){enum{base=3608};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&255)==0x19;if(c){goto l1;}goto l2;
l1:;v1=s[0]>>32<<1;v1=v1^(u)4294967296ull;v1=v1<<31|0x19;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1^(u)4294967296ull;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(3)+11),2);
l4:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f3614(run*r,u at){enum{base=3614};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];if(s[10]!=N){goto l1;}goto l2;
l2:;r->x[0]=(u)2ull;r->x[1]=s[9];JUMP(M(K(1)+11),2);
l1:;{u t0=s[10],t1=s[9];s[10]=t0;s[9]=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[11]=M(s[10]+7);r->x[0]=s[9];r->x[1]=v1;CALL(M(K(1)+11),2,5);v1=r->x[0];{u t0=s[11],t1=v1;s[10]=t0;s[9]=t1;}goto l3;
l3:;if(s[10]!=N){goto l4;}goto l5;
l5:;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f3621(run*r,u at){enum{base=3621};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3624(run*r,u at){enum{base=3624};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3627(run*r,u at){enum{base=3627};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];v1=r->n<=1?N:r->x[1];v2=r->n<<1;{u a=(u)2ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[10];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u t0=v1,t1=T;s[10]=t0;s[11]=t1;}goto l3;
l2:;{u t0=N,t1=N;s[10]=t0;s[11]=t1;}goto l3;
l3:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,2);v1=r->x[0];if(s[11]!=N){goto l4;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
l4:;{u a=s[9],b=s[10];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;{u t0=v1,t1=s[10];v1=t0;v2=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){s[12]=v1;s[10]=v2;CALL(M(K(3)+11),0,4);v1=s[12];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[9]=v4;s[11]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);v4=s[9];v3=s[11];x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;r->x[0]=N;r->n=1;RETURN;
l10:;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l8;
l8:;if(v1!=N){goto l9;}goto l12;
l12:;r->x[0]=T;r->n=1;RETURN;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f3636(run*r,u at){enum{base=3636};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];v1=r->n<=1?N:r->x[1];v2=r->n<<1;{u a=(u)2ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[10];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u t0=v1,t1=T;s[10]=t0;s[11]=t1;}goto l3;
l2:;{u t0=N,t1=N;s[10]=t0;s[11]=t1;}goto l3;
l3:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,2);v1=r->x[0];if(s[11]!=N){goto l4;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
l4:;{u a=s[9],b=s[10];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;{u t0=v1,t1=s[10];v1=t0;v2=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){s[12]=v1;s[10]=v2;CALL(M(K(2)+11),0,4);v1=s[12];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[9]=v4;s[11]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);v4=s[9];v3=s[11];x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;r->x[0]=N;r->n=1;RETURN;
l10:;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l8;
l8:;if(v1!=N){goto l9;}goto l12;
l12:;r->x[0]=T;r->n=1;RETURN;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f3645(run*r,u at){enum{base=3645};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];v1=r->n<=1?N:r->x[1];v2=r->n<<1;{u a=(u)2ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[10];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u t0=v1,t1=T;s[10]=t0;s[11]=t1;}goto l3;
l2:;{u t0=N,t1=N;s[10]=t0;s[11]=t1;}goto l3;
l3:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,2);v1=r->x[0];if(s[11]!=N){goto l4;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
l4:;{u a=s[9],b=s[10];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;{u t0=v1,t1=s[10];v1=t0;v2=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){s[12]=v1;s[10]=v2;CALL(M(K(3)+11),0,4);v1=s[12];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[9]=v4;s[11]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);v4=s[9];v3=s[11];x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;r->x[0]=N;r->n=1;RETURN;
l10:;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l8;
l8:;if(v1!=N){goto l9;}goto l12;
l12:;r->x[0]=T;r->n=1;RETURN;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f3654(run*r,u at){enum{base=3654};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];v1=r->n<=1?N:r->x[1];v2=r->n<<1;{u a=(u)2ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[10];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u t0=v1,t1=T;s[10]=t0;s[11]=t1;}goto l3;
l2:;{u t0=N,t1=N;s[10]=t0;s[11]=t1;}goto l3;
l3:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,2);v1=r->x[0];if(s[11]!=N){goto l4;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
l4:;{u a=s[9],b=s[10];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;{u t0=v1,t1=s[10];v1=t0;v2=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){s[12]=v1;s[10]=v2;CALL(M(K(3)+11),0,4);v1=s[12];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[9]=v4;s[11]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);v4=s[9];v3=s[11];x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;r->x[0]=N;r->n=1;RETURN;
l11:;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l8;
l8:;if(v1!=N){goto l9;}goto l12;
l12:;r->x[0]=T;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f3663(run*r,u at){enum{base=3663};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];v1=r->n<=1?N:r->x[1];v2=r->n<<1;{u a=(u)2ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[10];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u t0=v1,t1=T;s[10]=t0;s[11]=t1;}goto l3;
l2:;{u t0=N,t1=N;s[10]=t0;s[11]=t1;}goto l3;
l3:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,2);v1=r->x[0];if(s[11]!=N){goto l4;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
l4:;{u a=s[9],b=s[10];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;{u t0=v1,t1=s[10];v1=t0;v2=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){s[12]=v1;s[10]=v2;CALL(M(K(2)+11),0,4);v1=s[12];v2=s[10];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v4=M(v1+7);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[9]=v4;s[11]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);v4=s[9];v3=s[11];x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;r->x[0]=N;r->n=1;RETURN;
l11:;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l8;
l8:;if(v1!=N){goto l9;}goto l12;
l12:;r->x[0]=T;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f3672(run*r,u at){enum{base=3672};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[9];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[10]=x+1;goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}l4:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,4);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;v2=M(s[10]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,6);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=N;r->n=1;RETURN;
l6:;v1=M(s[10]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v1=M(v1+7);STORE(v1,s[10]-1);goto l2;
l2:;v1=M(s[10]-1);if(v1!=N){goto l3;}goto l7;
l7:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f3681(run*r,u at){enum{base=3681};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3685(run*r,u at){enum{base=3685};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];v1=r->n<=1?N:r->x[1];v2=r->n<<1;{u a=(u)2ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[10];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u t0=v1,t1=T;s[10]=t0;s[11]=t1;}goto l3;
l2:;{u t0=N,t1=N;s[10]=t0;s[11]=t1;}goto l3;
l3:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,2);v1=r->x[0];if(s[11]!=N){goto l4;}goto l5;
l4:;{u a=s[10],b=s[9];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;v2=s[10];goto l8;
l7:;v2=s[9];goto l8;
l8:;v2=v2;goto l9;
l5:;v2=s[9];goto l9;
l9:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l10;
l11:;if(r->sp<BLOCK(1)){s[12]=v1;s[9]=v2;CALL(M(K(3)+11),0,4);v1=s[12];v2=s[9];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v4=M(v1+7);{u a=v3,b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[9]=v2;s[11]=v4;s[10]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);v2=s[9];v4=s[11];v3=s[10];x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l12:;v3=v3;goto l14;
l13:;v3=v2;goto l14;
l14:;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l10;
l10:;if(v1!=N){goto l11;}goto l15;
l15:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f3694(run*r,u at){enum{base=3694};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];v1=r->n<=1?N:r->x[1];v2=r->n<<1;{u a=(u)2ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[10];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u t0=v1,t1=T;s[10]=t0;s[11]=t1;}goto l3;
l2:;{u t0=N,t1=N;s[10]=t0;s[11]=t1;}goto l3;
l3:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,2);v1=r->x[0];if(s[11]!=N){goto l4;}goto l5;
l4:;{u a=s[10],b=s[9];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;v2=s[10];goto l8;
l7:;v2=s[9];goto l8;
l8:;v2=v2;goto l9;
l5:;v2=s[9];goto l9;
l9:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l10;
l11:;if(r->sp<BLOCK(1)){s[12]=v1;s[9]=v2;CALL(M(K(2)+11),0,4);v1=s[12];v2=s[9];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v4=M(v1+7);{u a=v3,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[9]=v2;s[11]=v4;s[10]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);v2=s[9];v4=s[11];v3=s[10];x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l12:;v3=v3;goto l14;
l13:;v3=v2;goto l14;
l14:;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l10;
l10:;if(v1!=N){goto l11;}goto l15;
l15:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f3703(run*r,u at){enum{base=3703};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3706(run*r,u at){enum{base=3706};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3709(run*r,u at){enum{base=3709};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3712(run*r,u at){enum{base=3712};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;v2=v1&(u)2ull;c=v2==(u)0ull;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l2:;{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;c=v1==(u)0ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3715(run*r,u at){enum{base=3715};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;c=v1==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3718(run*r,u at){enum{base=3718};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[1]=r->x[0];c=(s[1]&255)==0x19;if(c){goto l1;}goto l2;
l1:;v1=s[1]>>32<<1;c=(i)v1<(i)(u)4294967296ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[1];r->n=1;RETURN;
l4:;r->x[0]=s[1];JUMP(M(K(0)+11),1);
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}s[2]=x;r->x[0]=s[1];CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,7);x=r->x[0];}}v1=x;{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(6)+11),1);
l6:;r->x[0]=s[1];CALL(M(K(7)+11),1,9);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[1];CALL(M(K(8)+11),1,10);if(r->n>8){s[0]=r->more;CALL(M(K(9)+11),9,11);}else{CALL(M(K(10)+11),r->n,12);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,13);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,14);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,15);stuck();}v1=M(v1-1);c=v1==(u)18446744073709551614ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[1];JUMP(M(K(0)+11),1);
l10:;r->x[0]=s[1];r->n=1;RETURN;
l8:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;{u a=(u)0ull,b=s[1];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,17);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,18);stuck();}stuck();}
u f3737(run*r,u at){enum{base=3737};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=s[0],b=v1;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->n=1;RETURN;
l4:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=(u)18446744073709551614ull;r->x[1]=s[0];JUMP(M(K(6)+11),2);
l8:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l6:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=(u)2ull;r->x[1]=s[0];JUMP(M(K(6)+11),2);
l10:;r->x[0]=(u)2ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f3746(run*r,u at){enum{base=3746};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=v1>>32<<1;v3=v3>>(((i)(u)46ull>>1)&63)&~(u)1;v3=v3&(u)510ull;c=(i)(u)360ull<(i)v3;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;if(v2!=N){goto l3;}goto l4;
l3:;v2=(u)llrintf(BITS(v1>>32))<<1;r->x[0]=v2;r->n=1;RETURN;
l4:;v1=(u)(i)BITS(v1>>32)<<1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f3748(run*r,u at){enum{base=3748};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];c=v1==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3752(run*r,u at){enum{base=3752};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=(u)2ull;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l5;}goto l4;
l5:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l4:;c=s[1]==(u)2ull;if(c){goto l6;}goto l7;
l6:;c=(s[0]&255)==0x19;if(c){goto l8;}goto l7;
l8:;r->x[0]=s[0];r->x[1]=N;CALL(M(K(2)+11),2,3);v1=r->x[0];if(v1!=N){goto l9;}goto l7;
l9:;r->x[0]=s[0];r->x[1]=N;CALL(M(K(2)+11),2,4);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(3)+11),2,5);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;r->n=2;RETURN;
l7:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);goto l11;
l11:;r->x[0]=s[0];CALL(M(K(6)+11),1,8);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,9);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(7)+11),1,10);s[4]=r->x[0];r->x[0]=s[3];CALL(M(K(8)+11),1,11);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);x=r->x[0];}}s[4]=x;r->x[0]=s[2];CALL(M(K(8)+11),1,13);s[5]=r->x[0];r->x[0]=s[3];CALL(M(K(7)+11),1,14);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,15);x=r->x[0];}}v1=x;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(1)+11),2,16);s[4]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[4];r->x[3]=s[2];r->x[4]=s[3];CALL(M(K(10)+11),5,17);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,18);stuck();}stuck();}
u f3771(run*r,u at){enum{base=3771};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];v2=r->x[3];v3=r->x[4];{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[2];x=r->x[0];}}v1=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}s[2]=x;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,4);v2=r->x[0];if(v2!=N){goto l1;}goto l3;
l1:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v2=r->x[0];if(v2!=N){goto l4;}goto l5;
l5:;r->x[0]=s[1];CALL(M(K(3)+11),1,6);v2=r->x[0];if(v2!=N){goto l4;}goto l6;
l4:;r->x[0]=s[2];JUMP(M(K(4)+11),1);
l6:;r->x[0]=s[2];JUMP(M(K(5)+11),1);
l3:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f3779(run*r,u at){enum{base=3779};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=(u)2ull;goto l2;
l2:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(0)+11),2,1);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;v3=(c?T:N);{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v3;s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v3=s[3];v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;v4=(c?T:N);c=v3==v4;if(c){goto l3;}goto l5;
l3:;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l5:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);v2=s[2];x=r->x[0];}}v1=x;{u a=v2,b=s[0];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f3787(run*r,u at){enum{base=3787};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=(u)2ull;goto l2;
l2:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(0)+11),2,1);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;v3=(c?T:N);{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v3;s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v3=s[3];v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;v4=(c?T:N);c=v3==v4;if(c){goto l5;}goto l3;
l3:;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l5:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);v2=s[2];x=r->x[0];}}v1=x;{u a=v2,b=s[0];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f3795(run*r,u at){enum{base=3795};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=(u)2ull;goto l2;
l2:;c=s[1]==(u)2ull;if(c){goto l3;}goto l4;
l3:;c=(s[0]&255)==0x19;if(c){goto l5;}goto l4;
l5:;r->x[0]=s[0];r->x[1]=T;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l6;}goto l4;
l6:;r->x[0]=s[0];r->x[1]=T;CALL(M(K(0)+11),2,2);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;r->n=2;RETURN;
l4:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(2)+11),2,4);s[2]=r->x[0];s[0]=(r->n>1?r->x[1]:N);{u a=(u)4ull,b=s[0];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(4)+11),1,6);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(5)+11),2,8);v1=r->x[0];c=v1==(u)2ull;if(c){goto l7;}goto l8;
l8:;c=v1==(u)0ull;if(c){goto l9;}goto l10;
l9:;{u a=s[2],b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}v1=x;c=v1==(u)0ull;if(c){goto l10;}goto l7;
l7:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);x=r->x[0];}}v1=x;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);v1=s[3];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l10:;r->x[0]=s[2];r->x[1]=s[0];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,12);stuck();}stuck();}
u f3808(run*r,u at){enum{base=3808};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);if(r->n>8){s[0]=r->more;CALL(M(K(1)+11),9,2);}else{CALL(M(K(2)+11),r->n,3);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f3815(run*r,u at){enum{base=3815};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);if(r->n>8){s[0]=r->more;CALL(M(K(1)+11),9,2);}else{CALL(M(K(2)+11),r->n,3);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f3822(run*r,u at){enum{base=3822};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=(u)2ull;goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,1);s[2]=r->x[0];s[3]=(r->n>1?r->x[1]:N);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,3);v1=r->x[0];if(v1!=N){goto l3;}goto l5;
l3:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(2)+11),2,4);v1=r->x[0];v1=v1;goto l6;
l5:;r->x[0]=s[2];CALL(M(K(2)+11),1,5);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=s[3];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f3829(run*r,u at){enum{base=3829};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=(u)2ull;goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,1);s[2]=r->x[0];s[3]=(r->n>1?r->x[1]:N);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,3);v1=r->x[0];if(v1!=N){goto l3;}goto l5;
l3:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(2)+11),2,4);v1=r->x[0];v1=v1;goto l6;
l5:;r->x[0]=s[2];CALL(M(K(2)+11),1,5);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=s[3];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f3836(run*r,u at){enum{base=3836};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=(u)2ull;goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,1);s[2]=r->x[0];s[3]=(r->n>1?r->x[1]:N);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,3);v1=r->x[0];if(v1!=N){goto l3;}goto l5;
l3:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(2)+11),2,4);v1=r->x[0];v1=v1;goto l6;
l5:;r->x[0]=s[2];CALL(M(K(2)+11),1,5);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=s[3];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f3843(run*r,u at){enum{base=3843};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=(u)2ull;goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,1);s[2]=r->x[0];s[3]=(r->n>1?r->x[1]:N);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,3);v1=r->x[0];if(v1!=N){goto l3;}goto l5;
l3:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(2)+11),2,4);v1=r->x[0];v1=v1;goto l6;
l5:;r->x[0]=s[2];CALL(M(K(2)+11),1,5);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=s[3];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f3850(run*r,u at){enum{base=3850};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);goto l2;
l2:;c=s[0]==(u)0ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=(u)0ull;r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)4ull;CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];s[1]=v1;goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,6);}r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(7)+11),2,7);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)18446744073709551614ull;CALL(M(K(5)+11),2,9);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,10);v1=s[2];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;r->x[0]=s[1];r->n=1;RETURN;
l6:;s[1]=v1;goto l5;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f3862(run*r,u at){enum{base=3862};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=!(s[0]&1);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(1)+11),2,2);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(2)+11),2);
l4:;r->x[0]=s[0];r->x[1]=K(3);JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f3867(run*r,u at){enum{base=3867};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=v1,b=K(2);if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f3872(run*r,u at){enum{base=3872};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);goto l1;
l1:;v1=B;s[1]=v1+((i)(u)288ull>>1);r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(3)+11),2,3);v1=r->x[0];*(volatile uint32_t*)(s[1]+((i)(u)0ull>>1))=((i)v1>>1);r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(3)+11),2,4);v1=r->x[0];*(volatile uint32_t*)(s[1]+((i)(u)8ull>>1))=((i)v1>>1);r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f3878(run*r,u at){enum{base=3878};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f3880(run*r,u at){enum{base=3880};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f3883(run*r,u at){enum{base=3883};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v2=r->x[0];r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f3886(run*r,u at){enum{base=3886};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=K(1),b=s[0];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;{u a=s[0],b=K(3);if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l5;
l5:;r->x[0]=s[0];r->n=1;RETURN;
l3:;r->x[0]=s[0];r->x[1]=K(4);JUMP(M(K(5)+11),2);
l2:;r->x[0]=s[0];r->x[1]=K(6);JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f3891(run*r,u at){enum{base=3891};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);v1=r->x[0];v2=s[0]&~(u)15;v2=v2+((i)(u)16ull>>1);v3=s[1]&~(u)15;v3=v3+((i)(u)16ull>>1);v4=v1&~(u)15;v4=v4+((i)(u)16ull>>1);D(v4)=D(v2)+D(v3);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3894(run*r,u at){enum{base=3894};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);v1=r->x[0];v2=s[0]&~(u)15;v2=v2+((i)(u)16ull>>1);v3=s[1]&~(u)15;v3=v3+((i)(u)16ull>>1);v4=v1&~(u)15;v4=v4+((i)(u)16ull>>1);D(v4)=D(v2)-D(v3);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3897(run*r,u at){enum{base=3897};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);v1=r->x[0];v2=s[0]&~(u)15;v2=v2+((i)(u)16ull>>1);v3=s[1]&~(u)15;v3=v3+((i)(u)16ull>>1);v4=v1&~(u)15;v4=v4+((i)(u)16ull>>1);D(v4)=D(v2)*D(v3);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3900(run*r,u at){enum{base=3900};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);v1=r->x[0];v2=s[0]&~(u)15;v2=v2+((i)(u)16ull>>1);v3=s[1]&~(u)15;v3=v3+((i)(u)16ull>>1);v4=v1&~(u)15;v4=v4+((i)(u)16ull>>1);D(v4)=D(v2)/D(v3);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3903(run*r,u at){enum{base=3903};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v1=v1&~(u)15;v1=v1+((i)(u)16ull>>1);v2=v2&~(u)15;v2=v2+((i)(u)16ull>>1);c=D(v1)<D(v2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f3905(run*r,u at){enum{base=3905};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v1=v1&~(u)15;v1=v1+((i)(u)16ull>>1);v2=v2&~(u)15;v2=v2+((i)(u)16ull>>1);c=D(v1)==D(v2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f3907(run*r,u at){enum{base=3907};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(1)+11),2,2);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(1)+11),2,3);v1=r->x[0];v2=s[1]&~(u)15;v2=v2+((i)(u)16ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(i,i,i,i))((u*)BLOCK(5))[12])((i)(u)0ull>>1,(i)s[2]>>1,(i)v1>>1,(i)v2>>1);r->x[0]=(u)y<<1;r->n=1;}r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f3913(run*r,u at){enum{base=3913};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];s[1]=v1^(u)4294967296ull;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3917(run*r,u at){enum{base=3917};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];s[1]=v1&(u)4294967294ull;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3921(run*r,u at){enum{base=3921};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];c=!(s[0]&1);if(c){goto l1;}goto l2;
l1:;CALL(M(K(1)+11),0,2);v1=r->x[0];v2=v1&~(u)15;v2=v2+((i)(u)16ull>>1);D(v2)=(double)((i)s[0]>>1);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=N;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3925(run*r,u at){enum{base=3925};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];r->x[1]=s[1];CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=(u)0ull;r->n=1;RETURN;
l1:;r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(2)+11),2,3);v1=r->x[0];if(v1!=N){goto l5;}goto l4;
l5:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,5);if(r->n>8){s[0]=r->more;CALL(M(K(6)+11),9,6);}else{CALL(M(K(7)+11),r->n,7);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(2)+11),2,9);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=K(10);r->n=1;RETURN;
l7:;r->x[0]=K(11);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f3936(run*r,u at){enum{base=3936};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f3940(run*r,u at){enum{base=3940};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(0)+11),2,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(0)+11),2,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3944(run*r,u at){enum{base=3944};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);v1=r->x[0];v2=s[0]>>32<<1;v3=v1&~(u)15;v3=v3+((i)(u)16ull>>1);D(v3)=(double)BITS(((i)v2>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3947(run*r,u at){enum{base=3947};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)16ull>>1);v1=WORD((float)D(v1))>>32<<1;v1=v1<<31|0x19;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f3949(run*r,u at){enum{base=3949};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);v1=r->x[0];v2=(u)*(volatile uint32_t*)(s[0]+((i)s[1]>>1))<<1;*(volatile uint32_t*)(v1+((i)(u)6ull>>1))=((i)v2>>1);v2=s[1]+(u)8ull;v2=(u)*(volatile uint32_t*)(s[0]+((i)v2>>1))<<1;*(volatile uint32_t*)(v1+((i)(u)14ull>>1))=((i)v2>>1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3952(run*r,u at){enum{base=3952};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];*(volatile uint32_t*)(s[1]+((i)s[2]>>1))=((i)v1>>1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v2=s[2]+(u)8ull;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f3956(run*r,u at){enum{base=3956};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=v2+(u)8ull;v3=(u)*(volatile uint32_t*)(v1+((i)v3>>1))<<1;v1=(u)*(volatile uint32_t*)(v1+((i)v2>>1))<<1;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f3958(run*r,u at){enum{base=3958};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(0)+11),2,1);v1=r->x[0];*(volatile uint32_t*)(s[1]+((i)s[2]>>1))=((i)v1>>1);r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(0)+11),2,2);v1=r->x[0];v2=s[2]+(u)8ull;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f3962(run*r,u at){enum{base=3962};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f3967(run*r,u at){enum{base=3967};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f3972(run*r,u at){enum{base=3972};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f3977(run*r,u at){enum{base=3977};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=s[0],b=(u)126ull;if(!(!(a&1)&&(x=a&b,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f3982(run*r,u at){enum{base=3982};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=s[0],b=(u)126ull;if(!(!(a&1)&&(x=a&b,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}v2=x;{u a=(u)0ull,b=v2;if(!(1&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f3987(run*r,u at){enum{base=3987};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=s[0],b=(u)126ull;if(!(!(a&1)&&(x=a&b,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}v2=x;{u a=(u)0ull,b=v2;if(!(1&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f3993(run*r,u at){enum{base=3993};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(1)+11),2,3);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,4);}else{CALL(M(K(3)+11),r->n,5);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f4001(run*r,u at){enum{base=4001};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4005(run*r,u at){enum{base=4005};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(1)+11),2,3);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,4);}else{CALL(M(K(3)+11),r->n,5);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f4013(run*r,u at){enum{base=4013};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
