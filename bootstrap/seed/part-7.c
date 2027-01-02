// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f29826(run*r,u at){enum{base=29826};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)16ull;CALL(M(K(0)+11),3,1);r->x[0]=(u)46ull;r->x[1]=(u)510ull;CALL(M(K(1)+11),2,2);v1=M(s[0]+41);r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);r->x[0]=(u)46ull;r->x[1]=(u)32ull;r->x[2]=(u)22ull;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f29831(run*r,u at){enum{base=29831};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)16ull;CALL(M(K(0)+11),3,1);r->x[0]=(u)46ull;r->x[1]=(u)32ull;r->x[2]=(u)22ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f29834(run*r,u at){enum{base=29834};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29838(run*r,u at){enum{base=29838};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,3);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(5)+11),1,4);v1=s[2];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l5:x=r->room+64;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=(u)128ull;CALL(M(K(5)+11),1,5);v1=s[2];v2=s[3];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)528651ull;o[5]=s[1];o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=s[0];r->x[1]=K(7);r->x[2]=v2;r->x[3]=v3;CALL(M(K(8)+11),4,6);r->x[0]=s[0];CALL(M(K(9)+11),1,7);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,8);r->x[0]=s[0];r->x[1]=s[3];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,9);stuck();}stuck();}
u f29848(run*r,u at){enum{base=29848};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;r->x[1]=(u)16384ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+41);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)16ull;CALL(M(K(1)+11),3,2);r->x[0]=(u)32ull;r->x[1]=(u)18ull;CALL(M(K(2)+11),2,3);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(3)+11),2,4);goto l1;
l1:;v1=M(s[0]+41);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)16ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f29855(run*r,u at){enum{base=29855};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29859(run*r,u at){enum{base=29859};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);v3=K(4);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;CALL(M(K(5)+11),4,5);r->x[0]=s[0];CALL(M(K(6)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f29868(run*r,u at){enum{base=29868};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f29870(run*r,u at){enum{base=29870};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29874(run*r,u at){enum{base=29874};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);v3=K(4);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;CALL(M(K(5)+11),4,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,6);r->x[0]=s[0];CALL(M(K(7)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f29884(run*r,u at){enum{base=29884};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f29886(run*r,u at){enum{base=29886};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29890(run*r,u at){enum{base=29890};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);v3=K(4);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;CALL(M(K(5)+11),4,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,6);r->x[0]=s[0];CALL(M(K(7)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f29900(run*r,u at){enum{base=29900};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f29902(run*r,u at){enum{base=29902};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29906(run*r,u at){enum{base=29906};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);v3=K(4);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;CALL(M(K(5)+11),4,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,6);r->x[0]=s[0];CALL(M(K(7)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f29916(run*r,u at){enum{base=29916};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f29918(run*r,u at){enum{base=29918};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29922(run*r,u at){enum{base=29922};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);v3=K(4);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;CALL(M(K(5)+11),4,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,6);r->x[0]=s[0];CALL(M(K(7)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f29932(run*r,u at){enum{base=29932};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f29934(run*r,u at){enum{base=29934};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29938(run*r,u at){enum{base=29938};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];CALL(M(K(5)+11),0,6);s[3]=r->x[0];r->x[0]=(u)34ull;r->x[1]=(u)0ull;CALL(M(K(6)+11),2,7);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)8ull;CALL(M(K(7)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)10ull;CALL(M(K(8)+11),2,9);r->x[0]=(u)2ull;r->x[1]=s[3];CALL(M(K(9)+11),2,10);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)18446744073709551608ull;CALL(M(K(10)+11),3,11);c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l4;}goto l5;
l4:;v2=M(s[1]+((i)(u)58ull>>1));v2=v2;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(11)+11),1,12);v2=r->x[0];v2=v2;goto l6;
l6:;r->x[0]=(u)32ull;r->x[1]=v2;CALL(M(K(8)+11),2,13);r->x[0]=(u)2ull;r->x[1]=s[3];CALL(M(K(9)+11),2,14);r->x[0]=(u)34ull;r->x[1]=s[2];r->x[2]=(u)6ull;CALL(M(K(12)+11),3,15);r->x[0]=s[3];CALL(M(K(13)+11),1,16);r->x[0]=s[0];CALL(M(K(14)+11),1,17);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)34ull;CALL(M(K(15)+11),2,18);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(16)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,19);stuck();}stuck();}
u f29958(run*r,u at){enum{base=29958};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29962(run*r,u at){enum{base=29962};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];l4:x=r->room+64;if(x>BLOCK(2)){s[4]=v1;r->x[0]=(u)128ull;CALL(M(K(5)+11),1,9);v1=s[4];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)528651ull;o[5]=s[1];o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v2;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f29973(run*r,u at){enum{base=29973};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v4=M(v1+33);v1=M(v1+41);r->x[0]=v4;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f29975(run*r,u at){enum{base=29975};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29979(run*r,u at){enum{base=29979};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v4=M(v1+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v4=M(v4+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v4=M(v4-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=v1;CALL(M(K(4)+11),4,12);r->x[0]=s[0];CALL(M(K(5)+11),1,13);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(6)+11),2,14);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,15);stuck();}stuck();}
u f29995(run*r,u at){enum{base=29995};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f29999(run*r,u at){enum{base=29999};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v4=M(v1+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v4=M(v4+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v4=M(v4-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}s[1]=M(v1-1);r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=s[1];CALL(M(K(4)+11),4,12);s[2]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l4;}goto l5;
l4:;v3=M(s[1]+((i)(u)58ull>>1));v3=v3;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,13);v3=r->x[0];v3=v3;goto l6;
l6:;r->x[0]=(u)34ull;r->x[1]=s[2];r->x[2]=v3;CALL(M(K(6)+11),3,14);CALL(M(K(7)+11),0,15);r->x[0]=s[0];CALL(M(K(8)+11),1,16);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,17);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,18);stuck();}stuck();}
u f30018(run*r,u at){enum{base=30018};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30022(run*r,u at){enum{base=30022};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l1;
l1:;v1=K(2);r->x[0]=s[0];r->x[1]=K(3);r->x[2]=N;r->x[3]=v1;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f30025(run*r,u at){enum{base=30025};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)16ull;CALL(M(K(0)+11),3,1);r->x[0]=(u)32ull;CALL(M(K(1)+11),1,2);r->x[0]=(u)6ull;r->x[1]=s[0];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f30029(run*r,u at){enum{base=30029};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30033(run*r,u at){enum{base=30033};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,8);v2=r->x[0];l4:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,9);v2=s[3];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f30044(run*r,u at){enum{base=30044};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f30046(run*r,u at){enum{base=30046};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30050(run*r,u at){enum{base=30050};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,8);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,9);s[0]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l4;}goto l5;
l4:;v2=M(s[1]+((i)(u)58ull>>1));v2=v2;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,10);v2=r->x[0];v2=v2;goto l6;
l6:;r->x[0]=(u)34ull;r->x[1]=s[0];r->x[2]=v2;CALL(M(K(6)+11),3,11);r->x[0]=s[2];r->x[1]=(u)34ull;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,12);stuck();}stuck();}
u f30063(run*r,u at){enum{base=30063};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30067(run*r,u at){enum{base=30067};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;CALL(M(K(6)+11),1,10);v1=r->x[0];if(v1!=N){goto l9;}goto l5;
l9:;v1=N;goto l10;
l5:;r->x[0]=s[1];CALL(M(K(7)+11),1,11);v1=r->x[0];v1=v1;goto l10;
l10:;l11:x=r->room+64;if(x>BLOCK(2)){s[4]=v1;r->x[0]=(u)128ull;CALL(M(K(8)+11),1,12);v1=s[4];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)528651ull;o[5]=v1;o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v2;JUMP(M(K(10)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f30081(run*r,u at){enum{base=30081};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);goto l3;
l2:;v1=M(s[0]+41);c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l4;}goto l5;
l4:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l6;
l5:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)46ull;r->x[1]=v1;CALL(M(K(3)+11),2,3);goto l3;
l3:;{u y=K(4),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f30086(run*r,u at){enum{base=30086};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30090(run*r,u at){enum{base=30090};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;CALL(M(K(6)+11),1,10);v1=r->x[0];if(v1!=N){goto l9;}goto l5;
l9:;v1=N;goto l10;
l5:;r->x[0]=s[1];CALL(M(K(7)+11),1,11);v1=r->x[0];v1=v1;goto l10;
l10:;l11:x=r->room+64;if(x>BLOCK(2)){s[4]=v1;r->x[0]=(u)128ull;CALL(M(K(8)+11),1,12);v1=s[4];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)528651ull;o[5]=v1;o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v2;JUMP(M(K(10)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f30104(run*r,u at){enum{base=30104};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);goto l3;
l2:;v1=M(s[0]+41);c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l4;}goto l5;
l4:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l6;
l5:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)46ull;r->x[1]=v1;CALL(M(K(3)+11),2,3);goto l3;
l3:;{u y=K(4),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f30109(run*r,u at){enum{base=30109};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30113(run*r,u at){enum{base=30113};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;CALL(M(K(6)+11),1,10);v1=r->x[0];if(v1!=N){goto l9;}goto l5;
l9:;v1=N;goto l10;
l5:;r->x[0]=s[1];CALL(M(K(7)+11),1,11);v1=r->x[0];v1=v1;goto l10;
l10:;l11:x=r->room+64;if(x>BLOCK(2)){s[4]=v1;r->x[0]=(u)128ull;CALL(M(K(8)+11),1,12);v1=s[4];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)528651ull;o[5]=v1;o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v2;JUMP(M(K(10)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f30127(run*r,u at){enum{base=30127};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);goto l3;
l2:;v1=M(s[0]+41);c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l4;}goto l5;
l4:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l6;
l5:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)46ull;r->x[1]=v1;CALL(M(K(3)+11),2,3);goto l3;
l3:;{u y=K(4),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f30132(run*r,u at){enum{base=30132};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30136(run*r,u at){enum{base=30136};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;CALL(M(K(6)+11),1,10);v1=r->x[0];if(v1!=N){goto l9;}goto l5;
l9:;v1=N;goto l10;
l5:;r->x[0]=s[1];CALL(M(K(7)+11),1,11);v1=r->x[0];v1=v1;goto l10;
l10:;l11:x=r->room+64;if(x>BLOCK(2)){s[4]=v1;r->x[0]=(u)128ull;CALL(M(K(8)+11),1,12);v1=s[4];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)528651ull;o[5]=v1;o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v2;JUMP(M(K(10)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f30150(run*r,u at){enum{base=30150};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);goto l3;
l2:;v1=M(s[0]+41);c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l4;}goto l5;
l4:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l6;
l5:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)46ull;r->x[1]=v1;CALL(M(K(3)+11),2,3);goto l3;
l3:;{u y=K(4),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f30155(run*r,u at){enum{base=30155};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30159(run*r,u at){enum{base=30159};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)8ull;CALL(M(K(5)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,5);r->x[0]=s[0];CALL(M(K(7)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f30168(run*r,u at){enum{base=30168};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30172(run*r,u at){enum{base=30172};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)8ull;CALL(M(K(5)+11),3,4);r->x[0]=s[0];CALL(M(K(6)+11),1,5);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,6);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f30180(run*r,u at){enum{base=30180};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30184(run*r,u at){enum{base=30184};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=v2;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=s[2];CALL(M(K(6)+11),3,8);r->x[0]=s[0];CALL(M(K(7)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f30196(run*r,u at){enum{base=30196};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30200(run*r,u at){enum{base=30200};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,4);r->x[0]=s[0];CALL(M(K(6)+11),1,5);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,6);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f30208(run*r,u at){enum{base=30208};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30212(run*r,u at){enum{base=30212};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(5)+11),2,4);r->x[0]=s[0];CALL(M(K(6)+11),1,5);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,6);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f30220(run*r,u at){enum{base=30220};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30224(run*r,u at){enum{base=30224};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,7);r->x[0]=s[0];CALL(M(K(6)+11),1,8);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,9);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f30235(run*r,u at){enum{base=30235};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30239(run*r,u at){enum{base=30239};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=s[1];CALL(M(K(6)+11),3,8);r->x[0]=s[0];CALL(M(K(7)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f30251(run*r,u at){enum{base=30251};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30255(run*r,u at){enum{base=30255};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,7);r->x[0]=s[0];CALL(M(K(6)+11),1,8);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,9);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f30266(run*r,u at){enum{base=30266};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30270(run*r,u at){enum{base=30270};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,7);r->x[0]=s[0];CALL(M(K(6)+11),1,8);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,9);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f30281(run*r,u at){enum{base=30281};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30285(run*r,u at){enum{base=30285};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,7);r->x[0]=s[0];CALL(M(K(6)+11),1,8);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,9);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f30296(run*r,u at){enum{base=30296};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30300(run*r,u at){enum{base=30300};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,8);r->x[0]=s[0];CALL(M(K(7)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f30312(run*r,u at){enum{base=30312};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30316(run*r,u at){enum{base=30316};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(5)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=s[1];r->x[3]=s[2];CALL(M(K(6)+11),4,8);r->x[0]=s[0];CALL(M(K(7)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f30328(run*r,u at){enum{base=30328};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30332(run*r,u at){enum{base=30332};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,4);CALL(M(K(6)+11),0,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,6);r->x[0]=s[0];CALL(M(K(8)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f30342(run*r,u at){enum{base=30342};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30346(run*r,u at){enum{base=30346};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)16ull;CALL(M(K(5)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,5);r->x[0]=s[0];CALL(M(K(7)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f30355(run*r,u at){enum{base=30355};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30359(run*r,u at){enum{base=30359};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)14ull;CALL(M(K(5)+11),3,4);r->x[0]=(u)34ull;r->x[1]=(u)18ull;CALL(M(K(6)+11),2,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,6);r->x[0]=s[0];CALL(M(K(8)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f30369(run*r,u at){enum{base=30369};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30373(run*r,u at){enum{base=30373};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(5)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,5);r->x[0]=s[0];CALL(M(K(7)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f30382(run*r,u at){enum{base=30382};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30386(run*r,u at){enum{base=30386};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)62ull;CALL(M(K(5)+11),3,4);r->x[0]=(u)34ull;r->x[1]=(u)50ull;CALL(M(K(6)+11),2,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,6);r->x[0]=s[0];CALL(M(K(8)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f30396(run*r,u at){enum{base=30396};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30400(run*r,u at){enum{base=30400};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(5)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(7)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(8)+11),3,7);r->x[0]=s[0];CALL(M(K(9)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f30411(run*r,u at){enum{base=30411};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30415(run*r,u at){enum{base=30415};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(5)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(7)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(8)+11),3,7);r->x[0]=s[0];CALL(M(K(9)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f30426(run*r,u at){enum{base=30426};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30430(run*r,u at){enum{base=30430};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l1;
l1:;r->x[0]=(u)32ull;r->x[1]=(u)58ull;CALL(M(K(2)+11),2,2);r->x[0]=s[0];CALL(M(K(3)+11),1,3);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(2)+11),2,4);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f30436(run*r,u at){enum{base=30436};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30440(run*r,u at){enum{base=30440};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l1;
l1:;r->x[0]=(u)32ull;r->x[1]=(u)56ull;CALL(M(K(2)+11),2,2);r->x[0]=s[0];CALL(M(K(3)+11),1,3);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(2)+11),2,4);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f30446(run*r,u at){enum{base=30446};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30450(run*r,u at){enum{base=30450};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l1;
l1:;r->x[0]=(u)32ull;r->x[1]=(u)114ull;CALL(M(K(2)+11),2,2);r->x[0]=s[0];CALL(M(K(3)+11),1,3);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f30456(run*r,u at){enum{base=30456};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30460(run*r,u at){enum{base=30460};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l1;
l1:;r->x[0]=(u)32ull;r->x[1]=(u)82ull;CALL(M(K(2)+11),2,2);r->x[0]=s[0];CALL(M(K(3)+11),1,3);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f30466(run*r,u at){enum{base=30466};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30470(run*r,u at){enum{base=30470};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,6);r->x[0]=s[0];CALL(M(K(8)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f30480(run*r,u at){enum{base=30480};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30484(run*r,u at){enum{base=30484};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(7)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(8)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,8);r->x[0]=s[0];CALL(M(K(10)+11),1,9);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(11)+11),2,10);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,11);stuck();}stuck();}
u f30496(run*r,u at){enum{base=30496};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30500(run*r,u at){enum{base=30500};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,6);s[4]=r->x[0];if(s[4]!=N){goto l4;}goto l5;
l4:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=s[4];CALL(M(K(6)+11),3,8);goto l6;
l5:;if(s[3]!=N){goto l7;}goto l8;
l7:;r->x[0]=s[2];CALL(M(K(5)+11),1,9);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=s[3];CALL(M(K(6)+11),3,10);goto l6;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,11);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,12);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[3];r->x[2]=v1;CALL(M(K(7)+11),3,13);goto l6;
l6:;r->x[0]=s[0];CALL(M(K(8)+11),1,14);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,15);r->x[0]=s[0];r->x[1]=s[3];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,16);stuck();}stuck();}
u f30517(run*r,u at){enum{base=30517};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30521(run*r,u at){enum{base=30521};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=s[2];CALL(M(K(4)+11),1,5);s[3]=r->x[0];if(s[3]!=N){goto l4;}goto l5;
l4:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];{u a=(u)0ull,b=s[3];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);v1=s[4];x=r->x[0];}}v2=x;r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(7)+11),3,8);goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,9);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,10);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[4];r->x[2]=v1;CALL(M(K(8)+11),3,11);goto l6;
l6:;r->x[0]=s[0];CALL(M(K(9)+11),1,12);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,13);r->x[0]=s[0];r->x[1]=s[4];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f30536(run*r,u at){enum{base=30536};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30540(run*r,u at){enum{base=30540};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=s[2];CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,6);s[1]=r->x[0];if(s[3]!=N){goto l4;}goto l5;
l4:;r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(6)+11),3,7);goto l6;
l5:;r->x[0]=s[2];CALL(M(K(5)+11),1,8);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,9);r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)34ull;CALL(M(K(8)+11),3,10);goto l6;
l6:;r->x[0]=s[0];CALL(M(K(9)+11),1,11);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,12);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f30554(run*r,u at){enum{base=30554};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30558(run*r,u at){enum{base=30558};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=s[2];CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,6);s[1]=r->x[0];if(s[3]!=N){goto l4;}goto l5;
l4:;r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(6)+11),3,7);goto l6;
l5:;r->x[0]=s[2];CALL(M(K(5)+11),1,8);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,9);r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)34ull;CALL(M(K(8)+11),3,10);goto l6;
l6:;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,11);r->x[0]=s[0];CALL(M(K(10)+11),1,12);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(11)+11),2,13);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f30573(run*r,u at){enum{base=30573};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30577(run*r,u at){enum{base=30577};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=s[2];CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,6);s[1]=r->x[0];if(s[3]!=N){goto l4;}goto l5;
l4:;r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(6)+11),3,7);goto l6;
l5:;r->x[0]=s[2];CALL(M(K(5)+11),1,8);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,9);r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)34ull;CALL(M(K(7)+11),3,10);goto l6;
l6:;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(8)+11),3,11);r->x[0]=s[0];CALL(M(K(9)+11),1,12);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,13);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f30592(run*r,u at){enum{base=30592};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30596(run*r,u at){enum{base=30596};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=v1;CALL(M(K(5)+11),3,4);goto l6;
l5:;r->x[0]=s[1];CALL(M(K(6)+11),1,5);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,6);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(8)+11),3,7);goto l6;
l6:;r->x[0]=s[0];CALL(M(K(9)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f30607(run*r,u at){enum{base=30607};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30611(run*r,u at){enum{base=30611};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,6);v2=r->x[0];if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=s[1];r->x[1]=(u)56ull;r->x[2]=v2;JUMP(M(K(6)+11),3);
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=v2;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,8);r->x[0]=s[1];r->x[1]=(u)56ull;r->x[2]=(u)32ull;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f30621(run*r,u at){enum{base=30621};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30625(run*r,u at){enum{base=30625};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)54ull;r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f30630(run*r,u at){enum{base=30630};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30634(run*r,u at){enum{base=30634};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;CALL(M(K(5)+11),2,7);r->x[0]=(u)22ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f30643(run*r,u at){enum{base=30643};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30647(run*r,u at){enum{base=30647};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;CALL(M(K(5)+11),2,7);r->x[0]=(u)6ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f30656(run*r,u at){enum{base=30656};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30660(run*r,u at){enum{base=30660};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=N;r->x[2]=s[2];CALL(M(K(5)+11),3,7);r->x[0]=(u)34ull;r->x[1]=s[1];CALL(M(K(6)+11),2,8);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)0ull;CALL(M(K(7)+11),3,9);r->x[0]=s[0];CALL(M(K(8)+11),1,10);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,11);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f30673(run*r,u at){enum{base=30673};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30677(run*r,u at){enum{base=30677};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,6);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];CALL(M(K(5)+11),2,7);r->x[0]=(u)46ull;r->x[1]=s[0];CALL(M(K(5)+11),2,8);r->x[0]=(u)58ull;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,9);{u y=K(6),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(7)+11),0,10);r->x[0]=(u)16ull;r->x[1]=(u)0ull;CALL(M(K(8)+11),2,11);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,12);r->x[0]=(u)32ull;JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f30691(run*r,u at){enum{base=30691};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30695(run*r,u at){enum{base=30695};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,8);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,9);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[1]=r->x[0];r->x[0]=s[2];r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(5)+11),3,11);r->x[0]=s[0];r->x[1]=(u)56ull;r->x[2]=(u)112ull;CALL(M(K(5)+11),3,12);r->x[0]=(u)18ull;r->x[1]=s[1];CALL(M(K(6)+11),2,13);r->x[0]=(u)20ull;r->x[1]=(u)56ull;r->x[2]=(u)65536ull;CALL(M(K(7)+11),3,14);r->x[0]=(u)58ull;r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(8)+11),3,15);CALL(M(K(9)+11),0,16);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)112ull;CALL(M(K(8)+11),3,17);r->x[0]=(u)32ull;CALL(M(K(10)+11),1,18);{u y=K(11),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,19);stuck();}stuck();}
u f30715(run*r,u at){enum{base=30715};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30719(run*r,u at){enum{base=30719};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];r->x[0]=(u)18ull;r->x[1]=v1;CALL(M(K(5)+11),2,4);CALL(M(K(6)+11),0,5);CALL(M(K(7)+11),0,6);CALL(M(K(8)+11),0,7);{u y=K(9),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f30728(run*r,u at){enum{base=30728};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30732(run*r,u at){enum{base=30732};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}s[3]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,12);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,13);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,14);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,15);s[3]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[4];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,16);r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,17);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(6)+11),3,18);r->x[0]=(u)34ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,19);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,20);r->x[0]=(u)34ull;r->x[1]=s[3];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,21);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,22);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(8)+11),3,23);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,24);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(10)+11),3,25);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,26);r->x[0]=s[0];r->x[1]=(u)32ull;r->x[2]=(u)34ull;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,27);stuck();}stuck();}
u f30760(run*r,u at){enum{base=30760};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30764(run*r,u at){enum{base=30764};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,8);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,9);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,10);s[2]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[3];r->x[2]=(u)62ull;CALL(M(K(5)+11),3,11);r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(6)+11),3,12);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,13);r->x[0]=(u)34ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(6)+11),3,14);{u y=K(8),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(9)+11),3,15);r->x[0]=(u)34ull;r->x[1]=(u)46ull;r->x[2]=(u)34ull;r->x[3]=(u)32ull;CALL(M(K(10)+11),4,16);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,17);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,18);r->x[0]=s[0];r->x[1]=(u)32ull;r->x[2]=(u)34ull;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,19);stuck();}stuck();}
u f30784(run*r,u at){enum{base=30784};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30788(run*r,u at){enum{base=30788};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v2=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,12);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,13);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,14);s[2]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[3];r->x[2]=(u)0ull;CALL(M(K(5)+11),3,15);r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=(u)0ull;CALL(M(K(5)+11),3,16);c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l4;}goto l5;
l4:;v2=M(s[0]+((i)(u)58ull>>1));v2=v2;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(6)+11),1,17);v2=r->x[0];v2=v2;goto l6;
l6:;r->x[0]=v2;r->x[1]=(u)32ull;r->x[2]=(u)32ull;r->x[3]=(u)34ull;CALL(M(K(7)+11),4,18);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)0ull;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,19);stuck();}stuck();}
u f30808(run*r,u at){enum{base=30808};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30812(run*r,u at){enum{base=30812};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=v2;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,6);r->x[0]=s[2];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)34ull;r->x[1]=v2;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,8);r->x[0]=T;r->x[1]=(u)8ull;r->x[2]=s[0];r->x[3]=s[1];JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f30822(run*r,u at){enum{base=30822};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30826(run*r,u at){enum{base=30826};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=v2;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,6);r->x[0]=s[2];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)34ull;r->x[1]=v2;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,8);r->x[0]=T;r->x[1]=(u)0ull;r->x[2]=s[0];r->x[3]=s[1];JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f30836(run*r,u at){enum{base=30836};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30840(run*r,u at){enum{base=30840};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,6);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,8);r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f30850(run*r,u at){enum{base=30850};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30854(run*r,u at){enum{base=30854};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,5);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,6);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(7)+11),2,9);r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f30865(run*r,u at){enum{base=30865};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30869(run*r,u at){enum{base=30869};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=v2;r->x[3]=v1;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f30875(run*r,u at){enum{base=30875};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30879(run*r,u at){enum{base=30879};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=(u)2ull;r->x[2]=v2;r->x[3]=v1;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f30885(run*r,u at){enum{base=30885};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30889(run*r,u at){enum{base=30889};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=(u)4ull;r->x[2]=v2;r->x[3]=v1;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f30895(run*r,u at){enum{base=30895};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30899(run*r,u at){enum{base=30899};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=(u)6ull;r->x[2]=v2;r->x[3]=v1;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f30905(run*r,u at){enum{base=30905};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30909(run*r,u at){enum{base=30909};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,5);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f30916(run*r,u at){enum{base=30916};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30920(run*r,u at){enum{base=30920};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,5);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f30927(run*r,u at){enum{base=30927};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30931(run*r,u at){enum{base=30931};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,5);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f30938(run*r,u at){enum{base=30938};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30942(run*r,u at){enum{base=30942};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,5);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f30949(run*r,u at){enum{base=30949};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30953(run*r,u at){enum{base=30953};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,5);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f30960(run*r,u at){enum{base=30960};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30964(run*r,u at){enum{base=30964};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)64ull;CALL(M(K(6)+11),3,5);r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,6);r->x[0]=s[2];r->x[1]=s[2];CALL(M(K(8)+11),2,7);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f30973(run*r,u at){enum{base=30973};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30977(run*r,u at){enum{base=30977};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(5)+11),2,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(7)+11),3,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)50ull;CALL(M(K(8)+11),3,7);r->x[0]=s[0];CALL(M(K(9)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f30988(run*r,u at){enum{base=30988};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f30992(run*r,u at){enum{base=30992};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,5);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f30999(run*r,u at){enum{base=30999};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31003(run*r,u at){enum{base=31003};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,5);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f31010(run*r,u at){enum{base=31010};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31014(run*r,u at){enum{base=31014};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);l4:x=r->room+48;if(x>BLOCK(2)){s[2]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,5);v1=s[2];v2=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f31021(run*r,u at){enum{base=31021};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(1)+11),3,2);v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[3];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f31025(run*r,u at){enum{base=31025};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31029(run*r,u at){enum{base=31029};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v1-1);r->x[0]=v2;r->x[1]=(u)34ull;CALL(M(K(4)+11),2,8);v2=r->x[0];l4:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,9);v2=s[3];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f31040(run*r,u at){enum{base=31040};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31042(run*r,u at){enum{base=31042};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31046(run*r,u at){enum{base=31046};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);l4:x=r->room+48;if(x>BLOCK(2)){s[2]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,5);v1=s[2];v2=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f31053(run*r,u at){enum{base=31053};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(1)+11),3,2);v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[3];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f31057(run*r,u at){enum{base=31057};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31061(run*r,u at){enum{base=31061};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v1-1);r->x[0]=v2;r->x[1]=(u)34ull;CALL(M(K(4)+11),2,8);v2=r->x[0];l4:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,9);v2=s[3];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f31072(run*r,u at){enum{base=31072};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31074(run*r,u at){enum{base=31074};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31078(run*r,u at){enum{base=31078};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,5);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;{u t0=s[2],t1=s[1];v1=t0;v2=t1;}goto l6;
l5:;{u t0=s[1],t1=s[2];v1=t0;v2=t1;}goto l6;
l6:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)2ull;JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f31085(run*r,u at){enum{base=31085};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31089(run*r,u at){enum{base=31089};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=(u)18446744073709551614ull;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f31095(run*r,u at){enum{base=31095};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31099(run*r,u at){enum{base=31099};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f31105(run*r,u at){enum{base=31105};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31109(run*r,u at){enum{base=31109};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);v3=M(K(4)+11);v4=M(K(5)+11);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f31115(run*r,u at){enum{base=31115};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31119(run*r,u at){enum{base=31119};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);v3=M(K(4)+11);v4=M(K(5)+11);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f31125(run*r,u at){enum{base=31125};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31129(run*r,u at){enum{base=31129};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);v3=M(K(4)+11);v4=M(K(5)+11);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f31135(run*r,u at){enum{base=31135};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31139(run*r,u at){enum{base=31139};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=T;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f31145(run*r,u at){enum{base=31145};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31149(run*r,u at){enum{base=31149};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=T;r->x[4]=T;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f31155(run*r,u at){enum{base=31155};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31159(run*r,u at){enum{base=31159};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f31165(run*r,u at){enum{base=31165};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31169(run*r,u at){enum{base=31169};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=N;r->x[4]=T;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f31175(run*r,u at){enum{base=31175};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31179(run*r,u at){enum{base=31179};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l4;}goto l5;
l4:;v2=M(v1+((i)(u)58ull>>1));s[2]=v2;goto l6;
l5:;r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l8:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l11;
l11:;c=v1==K(7);if(c){goto l7;}goto l12;
l7:;r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,8);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(9)+11),1,9);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(10)+11),3,10);r->x[0]=s[0];r->x[1]=s[4];JUMP(M(K(11)+11),2);
l12:;r->x[0]=s[1];CALL(M(K(12)+11),1,11);v1=r->x[0];{u a=(u)126ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,12);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(14)+11),3,13);{u a=(u)126ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,14);x=r->x[0];}}v1=x;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=v1;CALL(M(K(15)+11),3,15);r->x[0]=s[0];CALL(M(K(9)+11),1,16);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(16)+11),2,17);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,18);stuck();}stuck();}
u f31198(run*r,u at){enum{base=31198};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31202(run*r,u at){enum{base=31202};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=v2;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,5);s[3]=r->x[0];r->x[0]=s[2];r->x[1]=(u)34ull;CALL(M(K(4)+11),2,6);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;r->x[2]=(u)8ull;r->x[3]=s[0];r->x[4]=s[1];JUMP(M(K(5)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f31210(run*r,u at){enum{base=31210};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31214(run*r,u at){enum{base=31214};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=v2;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,5);s[3]=r->x[0];r->x[0]=s[2];r->x[1]=(u)34ull;CALL(M(K(4)+11),2,6);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;r->x[2]=(u)0ull;r->x[3]=s[0];r->x[4]=s[1];JUMP(M(K(5)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f31222(run*r,u at){enum{base=31222};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31226(run*r,u at){enum{base=31226};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[3]=M(v1-1);c=(s[3]&15)==3&&M(s[3]+5)==K(0);s[4]=(c?T:N);r->x[0]=s[3];CALL(M(K(4)+11),1,5);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;if(s[4]!=N){goto l6;}goto l7;
l6:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[3];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l8;
l8:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);v1=s[5];x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;{u a=v1,b=(u)4094ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;v1=N;goto l13;
l12:;v1=T;goto l13;
l13:;v1=v1;goto l14;
l9:;v1=N;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;if(s[4]!=N){goto l17;}goto l18;
l17:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[3];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;v1=N;goto l20;
l20:;s[4]=v1;goto l21;
l5:;s[4]=N;goto l21;
l21:;r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);s[2]=r->x[0];if(s[4]!=N){goto l22;}goto l23;
l22:;s[3]=N;goto l24;
l23:;r->x[0]=s[3];r->x[1]=(u)34ull;CALL(M(K(7)+11),2,11);v1=r->x[0];s[3]=v1;goto l24;
l24:;if(s[4]!=N){goto l25;}goto l26;
l25:;r->x[0]=s[2];r->x[1]=s[4];CALL(M(K(8)+11),2,12);goto l27;
l26:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(9)+11),2,13);goto l27;
l27:;r->x[0]=(u)6ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f31241(run*r,u at){enum{base=31241};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31245(run*r,u at){enum{base=31245};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];v2=K(5);r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v2;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f31250(run*r,u at){enum{base=31250};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)32ull;r->x[1]=(u)8ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31252(run*r,u at){enum{base=31252};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31256(run*r,u at){enum{base=31256};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[2]=M(v1-1);r->x[0]=s[2];CALL(M(K(4)+11),1,3);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,4);s[2]=r->x[0];if(s[1]!=N){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)490ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=s[2];r->x[1]=K(6);r->x[2]=v1;CALL(M(K(7)+11),3,6);s[2]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[3];r->x[2]=(u)8ull;CALL(M(K(8)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)10ull;CALL(M(K(9)+11),2,8);r->x[0]=(u)2ull;r->x[1]=s[2];CALL(M(K(10)+11),2,9);r->x[0]=(u)32ull;r->x[1]=s[3];r->x[2]=(u)18446744073709551608ull;CALL(M(K(11)+11),3,10);r->x[0]=(u)32ull;r->x[1]=(u)8ull;CALL(M(K(9)+11),2,11);r->x[0]=(u)2ull;r->x[1]=s[2];CALL(M(K(10)+11),2,12);r->x[0]=s[0];CALL(M(K(12)+11),1,13);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(13)+11),2,14);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,15);stuck();}stuck();}
u f31272(run*r,u at){enum{base=31272};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31276(run*r,u at){enum{base=31276};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[3]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[4]=M(v1-1);r->x[0]=s[2];CALL(M(K(4)+11),1,8);s[5]=r->x[0];c=(s[3]&15)==3&&M(s[3]+5)==K(0);if(c){goto l4;}goto l5;
l4:;v1=M(s[3]+((i)(u)58ull>>1));s[3]=v1;goto l6;
l5:;r->x[0]=s[3];CALL(M(K(5)+11),1,9);v1=r->x[0];s[3]=v1;goto l6;
l6:;c=(s[4]&15)==3&&M(s[4]+5)==K(0);if(c){goto l7;}goto l8;
l7:;v1=M(s[4]+((i)(u)58ull>>1));s[4]=v1;goto l9;
l8:;r->x[0]=s[4];CALL(M(K(5)+11),1,10);v1=r->x[0];s[4]=v1;goto l9;
l9:;if(s[1]!=N){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[0];CALL(M(K(6)+11),1,11);v1=r->x[0];v1=v1;goto l12;
l12:;{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;r->x[0]=K(8);r->x[1]=s[3];r->x[2]=s[4];CALL(M(K(9)+11),3,13);s[6]=r->x[0];if(s[1]!=N){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)490ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(10)+11),1,14);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=s[5];r->x[1]=s[6];r->x[2]=v1;CALL(M(K(11)+11),3,15);s[6]=r->x[0];r->x[0]=s[2];r->x[1]=(u)2ull;CALL(M(K(12)+11),2,16);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l19:;r->x[0]=s[5];r->x[1]=(u)2ull;CALL(M(K(13)+11),2,17);r->x[0]=(u)2ull;r->x[1]=s[6];CALL(M(K(14)+11),2,18);goto l18;
l18:;r->x[0]=s[5];r->x[1]=s[3];r->x[2]=s[4];r->x[3]=T;r->x[4]=s[6];CALL(M(K(15)+11),5,19);r->x[0]=s[0];CALL(M(K(16)+11),1,20);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=s[5];CALL(M(K(17)+11),2,21);r->x[0]=s[0];r->x[1]=s[6];JUMP(M(K(18)+11),2);
l14:;r->x[0]=s[5];r->x[1]=s[5];CALL(M(K(19)+11),2,22);v1=r->x[0];l20:x=r->room+80;if(x>BLOCK(2)){s[6]=v1;r->x[0]=(u)160ull;CALL(M(K(20)+11),1,23);v1=s[6];goto l20;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(21);o[0]=(u)659723ull;o[5]=s[2];o[6]=s[5];o[7]=s[3];o[8]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(22);r->x[2]=v1;r->x[3]=v2;CALL(M(K(23)+11),4,24);r->x[0]=s[0];CALL(M(K(16)+11),1,25);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=(u)32ull;CALL(M(K(17)+11),2,26);r->x[0]=s[0];r->x[1]=s[6];JUMP(M(K(18)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,27);stuck();}stuck();}
u f31304(run*r,u at){enum{base=31304};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(1)+11),2,2);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);goto l1;
l1:;v1=M(s[0]+49);{u a=v1,b=(u)9223372036854775808ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;v1=M(s[0]+57);{u a=v1,b=(u)9223372036854775806ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l5;
l3:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);goto l5;
l5:;v1=M(s[0]+41);r->x[0]=(u)32ull;r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f31312(run*r,u at){enum{base=31312};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31316(run*r,u at){enum{base=31316};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;c=(s[2]&15)==3&&M(s[2]+5)==K(0);if(c){goto l6;}goto l7;
l6:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[2];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l8;
l8:;s[4]=v1;goto l9;
l5:;s[4]=N;goto l9;
l9:;l10:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,8);goto l10;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;if(s[4]!=N){goto l11;}goto l12;
l11:;{u a=s[4],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l13:;r->x[0]=K(10);r->x[1]=s[4];CALL(M(K(11)+11),2,10);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,11);v1=r->x[0];l14:x=r->room+64;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)128ull;CALL(M(K(7)+11),1,12);v1=s[1];goto l14;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[3];o[7]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,13);goto l15;
l12:;if(s[4]!=N){goto l16;}goto l17;
l16:;{u a=s[4],b=(u)124ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l17;
l18:;r->x[0]=K(10);r->x[1]=s[4];CALL(M(K(11)+11),2,15);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,16);v1=r->x[0];l19:x=r->room+80;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)160ull;CALL(M(K(7)+11),1,17);v1=s[1];goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)659723ull;o[5]=s[5];o[6]=s[3];o[7]=s[4];o[8]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,18);goto l15;
l17:;if(s[4]!=N){goto l20;}goto l21;
l20:;r->x[0]=K(10);r->x[1]=s[4];CALL(M(K(11)+11),2,19);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,20);v1=r->x[0];v2=K(17);r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,21);goto l15;
l21:;r->x[0]=s[2];CALL(M(K(4)+11),1,22);s[1]=r->x[0];CALL(M(K(18)+11),0,23);s[4]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(11)+11),2,24);v1=r->x[0];l22:x=r->room+80;if(x>BLOCK(2)){s[6]=v1;r->x[0]=(u)160ull;CALL(M(K(7)+11),1,25);v1=s[6];goto l22;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(19);o[0]=(u)659723ull;o[5]=s[5];o[6]=s[2];o[7]=s[1];o[8]=s[3];o[9]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,26);goto l15;
l15:;r->x[0]=s[0];CALL(M(K(20)+11),1,27);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=(u)32ull;CALL(M(K(21)+11),2,28);r->x[0]=s[0];r->x[1]=s[6];JUMP(M(K(22)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,29);stuck();}stuck();}
u f31346(run*r,u at){enum{base=31346};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(1)+11),2,2);r->x[0]=(u)2ull;r->x[1]=s[1];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f31350(run*r,u at){enum{base=31350};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];v2=M(s[0]+33);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v1;CALL(r->f,1,2);v1=M(s[0]+41);v2=M(s[0]+49);{u a=(u)0ull,b=v2;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[1];x=r->x[0];}}v2=x;{u a=v2,b=(u)126ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v2=s[0];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=v2;goto l3;
l2:;v2=(u)126ull;goto l3;
l3:;r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f31357(run*r,u at){enum{base=31357};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=s[1];CALL(r->f,1,2);v1=M(s[0]+41);v2=M(s[0]+49);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(2)+11),3,3);v1=M(s[0]+57);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(3)+11),2,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+49);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=v1;CALL(M(K(4)+11),3,5);v1=M(s[0]+41);r->x[0]=(u)34ull;r->x[1]=v1;CALL(M(K(5)+11),2,6);r->x[0]=(u)2ull;r->x[1]=s[1];JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f31365(run*r,u at){enum{base=31365};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31367(run*r,u at){enum{base=31367};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];CALL(M(K(0)+11),0,1);s[2]=r->x[0];CALL(M(K(0)+11),0,2);s[3]=r->x[0];v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}}r->x[0]=s[1];CALL(r->f,1,4);v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(3)+11),2,5);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+49);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(4)+11),2,6);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(5)+11),2,7);goto l1;
l1:;v1=M(s[0]+49);r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,8);r->x[0]=(u)34ull;r->x[1]=(u)0ull;CALL(M(K(7)+11),2,9);r->x[0]=(u)20ull;r->x[1]=s[2];CALL(M(K(5)+11),2,10);r->x[0]=(u)32ull;r->x[1]=(u)0ull;CALL(M(K(8)+11),2,11);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(9)+11),3,12);r->x[0]=(u)34ull;r->x[1]=(u)126ull;CALL(M(K(7)+11),2,13);r->x[0]=(u)16ull;r->x[1]=s[1];CALL(M(K(5)+11),2,14);v1=M(s[0]+57);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)34ull;CALL(M(K(10)+11),3,15);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(11)+11),3,16);r->x[0]=s[3];CALL(M(K(12)+11),1,17);r->x[0]=s[2];CALL(M(K(13)+11),1,18);r->x[0]=(u)34ull;r->x[1]=(u)124ull;CALL(M(K(7)+11),2,19);r->x[0]=(u)4ull;r->x[1]=s[1];CALL(M(K(5)+11),2,20);v1=M(s[0]+57);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)34ull;CALL(M(K(14)+11),3,21);v1=M(s[0]+65);r->x[0]=v1;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(10)+11),3,22);v1=M(s[0]+65);v2=M(s[0]+57);r->x[0]=v1;r->x[1]=v2;CALL(M(K(15)+11),2,23);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(5)+11),2,24);r->x[0]=s[3];JUMP(M(K(13)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,25);stuck();}stuck();}
u f31393(run*r,u at){enum{base=31393};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31397(run*r,u at){enum{base=31397};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);CALL(M(K(4)+11),0,3);s[2]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,4);r->x[0]=K(6);r->x[1]=(u)32ull;CALL(M(K(7)+11),2,5);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,6);v1=s[3];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l5:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;r->x[0]=(u)96ull;CALL(M(K(8)+11),1,7);v2=s[4];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=K(8);r->x[2]=v2;r->x[3]=v1;CALL(M(K(10)+11),4,8);s[4]=r->x[0];s[2]=(r->n>1?r->x[1]:N);r->x[0]=(u)32ull;r->x[1]=(u)54ull;r->x[2]=(u)32ull;CALL(M(K(11)+11),3,9);r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(12)+11),3,10);r->x[0]=(u)32ull;r->x[1]=(u)34ull;CALL(M(K(13)+11),2,11);r->x[0]=(u)16ull;r->x[1]=s[4];CALL(M(K(14)+11),2,12);r->x[0]=(u)8ull;r->x[1]=(u)16ull;CALL(M(K(15)+11),2,13);v2=r->x[0];{u a=(u)22ull,b=v2;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,14);x=r->x[0];}}s[4]=x;r->x[0]=(u)4ull;r->x[1]=(u)32ull;CALL(M(K(15)+11),2,15);v2=r->x[0];{u a=s[4],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,16);x=r->x[0];}}v2=x;r->x[0]=(u)34ull;r->x[1]=v2;CALL(M(K(17)+11),2,17);r->x[0]=(u)34ull;r->x[1]=(u)54ull;r->x[2]=(u)0ull;CALL(M(K(18)+11),3,18);r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(19)+11),2,19);v2=r->x[0];r->x[0]=v2;r->x[1]=(u)54ull;r->x[2]=(u)16ull;CALL(M(K(20)+11),3,20);r->x[0]=(u)32ull;r->x[1]=(u)54ull;r->x[2]=(u)10ull;CALL(M(K(11)+11),3,21);r->x[0]=(u)54ull;r->x[1]=(u)54ull;r->x[2]=(u)32ull;CALL(M(K(11)+11),3,22);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(3)+11),2,23);stuck();}}CALL(r->f,0,24);r->x[0]=s[0];CALL(M(K(22)+11),1,25);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(23)+11),2,26);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(24)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,27);stuck();}stuck();}
u f31425(run*r,u at){enum{base=31425};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31427(run*r,u at){enum{base=31427};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31431(run*r,u at){enum{base=31431};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);s[2]=r->x[0];if(s[1]!=N){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(7)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(8)+11),3,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
l8:;r->x[0]=(u)34ull;r->x[1]=(u)32ull;CALL(M(K(10)+11),2,8);v1=r->x[0];l9:x=r->room+48;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)96ull;CALL(M(K(11)+11),1,9);v1=s[1];goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,10);r->x[0]=s[0];CALL(M(K(7)+11),1,11);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(15)+11),2,12);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,13);stuck();}stuck();}
u f31445(run*r,u at){enum{base=31445};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];CALL(M(K(0)+11),0,1);s[2]=r->x[0];v1=M(s[0]+33);v2=M(s[0]+33);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(1)+11),3,2);r->x[0]=(u)12ull;r->x[1]=s[2];CALL(M(K(2)+11),2,3);v1=M(s[0]+33);l1:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(3)+11),1,4);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)528651ull;o[5]=s[2];o[6]=v1;o[7]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,5);stuck();}}v1=x;l2:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(3)+11),1,6);v1=s[0];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(5),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f31453(run*r,u at){enum{base=31453};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=M(s[0]+41);r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(1)+11),3,2);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)2ull;CALL(M(K(2)+11),3,3);v1=M(s[0]+41);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(3)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(2)+11),3,5);v1=M(s[0]+49);r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f31460(run*r,u at){enum{base=31460};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31464(run*r,u at){enum{base=31464};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,4);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v1=K(6);r->x[0]=s[0];r->x[1]=K(7);r->x[2]=v2;r->x[3]=v1;CALL(M(K(8)+11),4,5);r->x[0]=s[0];CALL(M(K(9)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f31473(run*r,u at){enum{base=31473};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31475(run*r,u at){enum{base=31475};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31479(run*r,u at){enum{base=31479};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];CALL(M(K(6)+11),0,5);s[3]=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,6);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v1=x+1;l5:x=r->room+64;if(x>BLOCK(2)){s[4]=v1;r->x[0]=(u)128ull;CALL(M(K(7)+11),1,7);v1=s[4];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(9);r->x[2]=v1;r->x[3]=v2;CALL(M(K(10)+11),4,8);s[4]=r->x[0];s[5]=(r->n>1?r->x[1]:N);r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(11)+11),2,9);r->x[0]=(u)2ull;r->x[1]=s[4];CALL(M(K(12)+11),2,10);r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(13)+11),3,11);r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(14)+11),2,12);r->x[0]=s[3];CALL(M(K(15)+11),1,13);r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(3)+11),2,14);stuck();}}CALL(r->f,0,15);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(17)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,16);stuck();}stuck();}
u f31496(run*r,u at){enum{base=31496};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;r->x[1]=(u)32ull;r->x[2]=(u)6ull;CALL(M(K(0)+11),3,1);v1=M(s[0]+41);r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31499(run*r,u at){enum{base=31499};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31503(run*r,u at){enum{base=31503};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];r->x[2]=(u)6ull;CALL(M(K(6)+11),3,5);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f31510(run*r,u at){enum{base=31510};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31514(run*r,u at){enum{base=31514};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,3);s[2]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(7)+11),3,6);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
l5:;CALL(M(K(9)+11),0,7);s[1]=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,8);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v1=x+1;l7:x=r->room+48;if(x>BLOCK(2)){s[3]=v1;r->x[0]=(u)96ull;CALL(M(K(10)+11),1,9);v1=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(12);r->x[2]=v1;r->x[3]=v2;CALL(M(K(13)+11),4,10);s[3]=r->x[0];s[4]=(r->n>1?r->x[1]:N);r->x[0]=s[2];r->x[1]=(u)2ull;CALL(M(K(14)+11),2,11);r->x[0]=(u)2ull;r->x[1]=s[3];CALL(M(K(15)+11),2,12);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(7)+11),3,13);r->x[0]=s[1];CALL(M(K(16)+11),1,14);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(3)+11),2,15);stuck();}}CALL(r->f,0,16);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,17);stuck();}stuck();}
u f31532(run*r,u at){enum{base=31532};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)0ull;CALL(M(K(0)+11),3,1);v1=M(s[0]+33);r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31535(run*r,u at){enum{base=31535};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=(u)0ull;r->x[2]=(u)512ull;r->x[3]=(u)131070ull;r->x[4]=N;r->x[5]=N;r->x[6]=(u)0ull;r->x[7]=N;s[0]=N;CALL(M(K(1)+11),9,1);v1=r->x[0];v2=M(K(2)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(0);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f31539(run*r,u at){enum{base=31539};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;c=(v1&15)==3&&M(v1+5)==K(6);if(c){goto l2;}goto l3;
l2:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31543(run*r,u at){enum{base=31543};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l1;
l1:;CALL(M(K(2)+11),0,2);s[2]=r->x[0];if(s[1]!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)58ull>>1));s[1]=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];s[1]=v1;goto l5;
l5:;r->x[0]=s[2];CALL(M(K(4)+11),1,4);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(6)+11),2,5);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(7)+11),1,6);v1=s[3];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l7:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,7);v2=s[4];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=K(7);r->x[2]=v2;r->x[3]=v1;CALL(M(K(9)+11),4,8);s[4]=r->x[0];s[0]=(r->n>1?r->x[1]:N);r->x[0]=(u)32ull;r->x[1]=(u)54ull;r->x[2]=s[1];CALL(M(K(10)+11),3,9);r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(11)+11),3,10);r->x[0]=(u)32ull;r->x[1]=(u)34ull;CALL(M(K(12)+11),2,11);r->x[0]=(u)16ull;r->x[1]=s[4];CALL(M(K(13)+11),2,12);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(15)+11),2,13);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,14);stuck();}stuck();}
u f31558(run*r,u at){enum{base=31558};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31560(run*r,u at){enum{base=31560};u v1,v2,v3,v4,v5,v6,v7;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)62ull;r->x[1]=N;CALL(M(K(2)+11),2,2);v1=r->x[0];{u t0=K(3),t1=(u)0ull;v2=t0;v3=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){s[1]=v2;s[2]=v3;s[0]=v1;CALL(M(K(4)+11),0,3);v2=s[1];v3=s[2];v1=s[0];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v4=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v5=M(v2+7);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v4;s[4]=v5;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,6);v4=s[3];v5=s[4];v1=s[0];x=r->x[0];}}v6=x;{u a=(u)18446744073709551600ull,b=v6;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[3]=v4;s[4]=v5;s[5]=v6;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,7);v4=s[3];v5=s[4];v6=s[5];v1=s[0];x=r->x[0];}}v7=x;{u a=v7,b=v1,d=v4;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[4]=v5;s[5]=v6;s[0]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(9)+11),3,8);v5=s[4];v6=s[5];v1=s[0];x=r->x[0];}}{u t0=v5,t1=v6;v2=t0;v3=t1;}goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l5:;{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f31570(run*r,u at){enum{base=31570};u v1;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)4ull;r->x[1]=(u)12ull;r->x[2]=(u)14ull;r->x[3]=(u)16ull;r->x[4]=(u)18ull;r->x[5]=N;r->x[6]=N;r->x[7]=N;s[0]=N;s[1]=(u)22ull;s[2]=(u)24ull;s[3]=(u)26ull;s[4]=(u)20ull;s[5]=N;s[6]=N;s[7]=N;s[8]=(u)0ull;s[9]=(u)2ull;s[10]=N;s[11]=N;s[12]=N;s[13]=N;s[14]=N;s[15]=(u)6ull;s[16]=N;s[17]=N;s[18]=N;s[19]=(u)28ull;s[20]=(u)30ull;s[21]=(u)10ull;s[22]=N;s[23]=(u)8ull;CALL(M(K(2)+11),32,2);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f31574(run*r,u at){enum{base=31574};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;l3:x=r->room+(u)256ull/2;if(x>BLOCK(2)){r->x[0]=(u)256ull;CALL(M(K(2)+11),1,2);goto l3;}{u y=r->room;r->room=x;x=y;}M(x)=(u)1050122ull|1;v1=x;v1=v1|((i)(u)10ull>>1);STORE((u)28ull,v1+((i)(u)6ull>>1));STORE((u)8ull,v1+((i)(u)22ull>>1));STORE((u)10ull,v1+((i)(u)38ull>>1));STORE((u)6ull,v1+((i)(u)54ull>>1));STORE((u)4ull,v1+((i)(u)70ull>>1));STORE((u)16ull,v1+((i)(u)86ull>>1));STORE((u)18ull,v1+((i)(u)102ull>>1));STORE((u)0ull,v1+((i)(u)118ull>>1));STORE((u)2ull,v1+((i)(u)134ull>>1));STORE((u)14ull,v1+((i)(u)150ull>>1));STORE((u)12ull,v1+((i)(u)166ull>>1));STORE((u)26ull,v1+((i)(u)182ull>>1));STORE((u)24ull,v1+((i)(u)198ull>>1));STORE((u)30ull,v1+((i)(u)214ull>>1));STORE((u)28ull,v1+((i)(u)230ull>>1));{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f31578(run*r,u at){enum{base=31578};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31581(run*r,u at){enum{base=31581};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,1);stuck();}}v1=x;if(s[1]!=N){goto l1;}goto l2;
l1:;STORE(v1,s[0]+((i)(u)26ull>>1));goto l3;
l2:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(3)+11),2,2);goto l3;
l3:;if(s[1]!=N){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;s[2]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[3]=M(s[2]+7);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,7);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,8);s[2]=s[3];goto l7;
l7:;if(s[2]!=N){goto l8;}goto l9;
l9:;if(s[1]!=N){goto l10;}goto l11;
l10:;STORE(N,s[0]+((i)(u)42ull>>1));r->x[0]=N;r->n=1;RETURN;
l11:;r->x[0]=N;r->x[1]=s[0];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f31591(run*r,u at){enum{base=31591};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31594(run*r,u at){enum{base=31594};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31596(run*r,u at){enum{base=31596};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31599(run*r,u at){enum{base=31599};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)470ull;CALL(M(K(1)+11),1,2);r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=(u)466ull;CALL(M(K(1)+11),1,3);r->x[0]=s[0];JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f31604(run*r,u at){enum{base=31604};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31607(run*r,u at){enum{base=31607};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u a=v2,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}s[1]=x;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=(u)224ull,b=s[1];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,5);r->x[0]=s[0];JUMP(M(K(6)+11),1);
l2:;r->x[0]=(u)30ull;CALL(M(K(5)+11),1,6);{u a=(u)256ull,b=s[1];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,8);r->x[0]=s[0];JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f31617(run*r,u at){enum{base=31617};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31620(run*r,u at){enum{base=31620};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(0)+11),2,1);r->x[0]=(u)0ull;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31623(run*r,u at){enum{base=31623};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31626(run*r,u at){enum{base=31626};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(0)+11),2,1);r->x[0]=(u)2ull;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31629(run*r,u at){enum{base=31629};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31632(run*r,u at){enum{base=31632};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[1];r->x[4]=(u)0ull;r->x[5]=(u)0ull;CALL(M(K(1)+11),6,2);{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)6ull;CALL(M(K(3)+11),2,4);v1=r->x[0];{u a=(u)10ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,6);r->x[0]=s[0];JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f31640(run*r,u at){enum{base=31640};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31643(run*r,u at){enum{base=31643};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)510ull;r->x[3]=(u)8ull;r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31646(run*r,u at){enum{base=31646};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31649(run*r,u at){enum{base=31649};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;{u a=s[0],b=(u)14ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;v2=(u)6ull;goto l4;
l3:;v2=(u)4ull;goto l4;
l4:;{u a=v1,b=v2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=(u)288ull;CALL(M(K(8)+11),1,8);goto l1;
l5:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)510ull;r->x[3]=(u)4ull;r->x[4]=s[0];JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f31659(run*r,u at){enum{base=31659};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31662(run*r,u at){enum{base=31662};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)80ull;CALL(M(K(0)+11),3,1);{u a=(u)16ull,b=s[0];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=v1;CALL(M(K(0)+11),3,3);goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,4);}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}v1=x;{u a=v1,b=(u)8ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=(u)288ull;CALL(M(K(8)+11),1,9);goto l1;
l2:;r->x[0]=(u)60ull;CALL(M(K(9)+11),1,10);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)510ull;r->x[3]=(u)4ull;r->x[4]=(u)30ull;r->x[5]=v1;JUMP(M(K(10)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f31674(run*r,u at){enum{base=31674};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31677(run*r,u at){enum{base=31677};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)390ull;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31679(run*r,u at){enum{base=31679};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31682(run*r,u at){enum{base=31682};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=(u)7117733952ull;CALL(M(K(0)+11),1,1);r->x[0]=(u)30ull;CALL(M(K(1)+11),1,2);r->x[0]=(u)22ull;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f31686(run*r,u at){enum{base=31686};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31689(run*r,u at){enum{base=31689};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;s[0]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[2]=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=(u)18446744073709551612ull;CALL(M(K(6)+11),2,7);v1=r->x[0];if((s[1]&15)!=1||s[1]==N){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(5)+11),2,8);stuck();}STORE(v1,s[1]-1);(void)(s[1]);s[0]=s[2];goto l1;
l1:;if(s[0]!=N){goto l2;}goto l3;
l3:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,9);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)18446744073709551612ull;CALL(M(K(6)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,11);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(10)+11),1,12);s[0]=r->x[0];s[2]=(u)0ull;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,13);}{u a=(u)8ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,14);x=r->x[0];}}s[3]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,15);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,16);x=r->x[0];}}s[4]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,17);stuck();}}v1=x;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,18);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,19);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(6)+11),2,20);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,21);x=r->x[0];}}s[4]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,22);stuck();}}v1=x;{u a=s[3],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,23);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,24);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,25);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,26);x=r->x[0];}}s[4]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,27);stuck();}}v1=x;{u a=s[3],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,28);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,29);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)48ull;CALL(M(K(6)+11),2,30);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,31);x=r->x[0];}}v1=x;{u a=v1,b=s[1],d=s[2];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(16)+11),3,32);x=r->x[0];}}{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,33);x=r->x[0];}}v1=x;s[2]=v1;goto l4;
l4:;{u a=s[2],b=s[0];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,34);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,35);stuck();}stuck();}
u f31725(run*r,u at){enum{base=31725};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31728(run*r,u at){enum{base=31728};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)278ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(2)+11),5);
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,4);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=s[0];JUMP(M(K(2)+11),5);
l6:;r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=(u)10ull;r->x[4]=s[1];CALL(M(K(2)+11),5,6);r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)8108ull;r->x[3]=(u)10ull;r->x[4]=s[0];JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,7);stuck();}stuck();}
u f31736(run*r,u at){enum{base=31736};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31739(run*r,u at){enum{base=31739};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31741(run*r,u at){enum{base=31741};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31744(run*r,u at){enum{base=31744};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u a=v1,b=K(0);if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);x=r->x[0];}}s[1]=x;r->x[0]=s[0];CALL(M(K(2)+11),1,2);s[2]=r->x[0];{u a=s[1],b=K(3);if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=s[1],b=K(5);if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,4);x=r->x[0];}}v1=x;v1=v1;goto l3;
l1:;v1=s[1];goto l3;
l3:;{u a=(u)18446744069414584320ull,b=v1;if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,5);v1=s[3];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;{u a=v1,b=(u)4294967294ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;v1=N;goto l8;
l7:;v1=T;goto l8;
l8:;s[3]=v1;goto l9;
l4:;s[3]=N;goto l9;
l9:;if(s[2]!=N){goto l10;}goto l11;
l10:;{u a=s[1],b=(u)8589934592ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l11;
l12:;{u a=s[2],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,8);x=r->x[0];}}v1=x;{u a=(u)368ull,b=v1;if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=N;r->x[2]=v1;r->x[3]=(u)0ull;r->x[4]=(u)0ull;r->x[5]=s[2];CALL(M(K(9)+11),6,10);r->x[0]=s[1];JUMP(M(K(10)+11),1);
l11:;if(s[3]!=N){goto l13;}goto l14;
l13:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)398ull;r->x[3]=(u)0ull;r->x[4]=s[0];CALL(M(K(11)+11),5,11);r->x[0]=s[1];JUMP(M(K(10)+11),1);
l14:;if(s[2]!=N){goto l15;}goto l16;
l15:;{u a=s[2],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,12);x=r->x[0];}}v1=x;{u a=(u)368ull,b=v1;if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,13);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=T;r->x[2]=v1;r->x[3]=(u)0ull;r->x[4]=(u)0ull;r->x[5]=s[2];CALL(M(K(9)+11),6,14);{u a=s[1],b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,15);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(10)+11),1,16);r->x[0]=s[1];r->x[1]=(u)18446744073709551552ull;CALL(M(K(12)+11),2,17);v1=r->x[0];r->x[0]=v1;JUMP(M(K(10)+11),1);
l16:;s[2]=(u)0ull;goto l17;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,18);}r->x[0]=s[0];CALL(M(K(14)+11),1,19);v1=r->x[0];{u a=(u)8ull,b=s[2];if(!(1&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,20);v1=s[3];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,21);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=N;r->x[2]=(u)398ull;r->x[3]=(u)0ull;r->x[4]=(u)30ull;r->x[5]=v1;CALL(M(K(17)+11),6,22);{u a=(u)18446744073709551552ull,b=s[2];if(!(1&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,23);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(12)+11),2,24);v1=r->x[0];{u a=v1,b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,25);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(10)+11),1,26);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,27);x=r->x[0];}}v1=x;s[2]=v1;goto l17;
l17:;{u a=s[2],b=(u)4ull;if(!(1&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,28);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l19:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,29);stuck();}stuck();}
u f31774(run*r,u at){enum{base=31774};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31777(run*r,u at){enum{base=31777};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[4]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}s[3]=x;if(s[4]!=N){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l2;
l3:;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;{u a=(u)7808ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=T;r->x[2]=v1;r->x[3]=s[4];r->x[4]=s[2];JUMP(M(K(7)+11),5);
l2:;if(s[4]!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,7);{u a=(u)7808ull,b=s[3];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=T;r->x[2]=v1;r->x[3]=s[4];r->x[4]=s[1];JUMP(M(K(7)+11),5);
l5:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(8)+11),2,9);{u a=(u)224ull,b=s[3];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(9)+11),1,11);{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,12);stuck();}}s[1]=x;r->x[0]=(u)0ull;CALL(M(K(9)+11),1,13);r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,14);{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,15);stuck();}}v1=x;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,16);stuck();}}v2=x;{u a=v2,b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,17);v1=s[0];x=r->x[0];}}v2=x;{u a=v2,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,18);v1=s[0];x=r->x[0];}}v2=x;{u a=v2,b=v1,d=s[1];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[2]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(13)+11),3,19);v2=s[2];x=r->x[0];}}r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,20);stuck();}stuck();}
u f31798(run*r,u at){enum{base=31798};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31801(run*r,u at){enum{base=31801};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;{u a=(u)18446744069414584320ull,b=s[2];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;{u a=s[2],b=(u)4294967294ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;v1=N;goto l7;
l6:;v1=T;goto l7;
l7:;v1=v1;goto l8;
l3:;v1=N;goto l8;
l8:;if(v1!=N){goto l9;}goto l10;
l10:;r->x[0]=(u)34ull;r->x[1]=s[2];CALL(M(K(3)+11),2,4);r->x[0]=s[0];r->x[1]=s[1];r->x[2]=(u)34ull;JUMP(M(K(4)+11),3);
l9:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l13;}goto l12;
l13:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,8);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[3];r->x[4]=v1;r->x[5]=s[2];JUMP(M(K(6)+11),6);
l12:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,9);r->x[0]=(u)0ull;r->x[1]=s[0];r->x[2]=s[2];JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f31812(run*r,u at){enum{base=31812};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31815(run*r,u at){enum{base=31815};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=T;r->x[2]=(u)278ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31817(run*r,u at){enum{base=31817};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31820(run*r,u at){enum{base=31820};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)278ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31822(run*r,u at){enum{base=31822};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31825(run*r,u at){enum{base=31825};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)8046ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31827(run*r,u at){enum{base=31827};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31830(run*r,u at){enum{base=31830};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)8044ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31832(run*r,u at){enum{base=31832};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31835(run*r,u at){enum{base=31835};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=T;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31837(run*r,u at){enum{base=31837};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31840(run*r,u at){enum{base=31840};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31842(run*r,u at){enum{base=31842};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31845(run*r,u at){enum{base=31845};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31847(run*r,u at){enum{base=31847};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31850(run*r,u at){enum{base=31850};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=K(0);r->x[2]=(u)272ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(1)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f31852(run*r,u at){enum{base=31852};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31855(run*r,u at){enum{base=31855};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)278ull;r->x[3]=s[2];r->x[4]=s[0];r->x[5]=v1;r->x[6]=(u)0ull;r->x[7]=(u)0ull;JUMP(M(K(1)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f31860(run*r,u at){enum{base=31860};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31863(run*r,u at){enum{base=31863};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,3);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)274ull;r->x[3]=s[3];r->x[4]=s[4];r->x[5]=v1;r->x[6]=(u)0ull;r->x[7]=(u)0ull;JUMP(M(K(2)+11),8);
l2:;r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=(u)10ull;r->x[4]=s[0];CALL(M(K(3)+11),5,5);r->x[0]=s[1];CALL(M(K(1)+11),1,6);s[0]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,7);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)8108ull;r->x[3]=(u)10ull;r->x[4]=s[0];r->x[5]=v1;r->x[6]=(u)0ull;r->x[7]=(u)0ull;JUMP(M(K(2)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f31872(run*r,u at){enum{base=31872};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31875(run*r,u at){enum{base=31875};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(0)+11),3,1);{u a=s[2],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f31879(run*r,u at){enum{base=31879};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31882(run*r,u at){enum{base=31882};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(0)+11),3,1);{u a=s[2],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f31886(run*r,u at){enum{base=31886};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31889(run*r,u at){enum{base=31889};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];{u a=v1,b=(u)58ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l1;
l1:;r->x[0]=(u)170ull;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f31893(run*r,u at){enum{base=31893};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31896(run*r,u at){enum{base=31896};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];{u a=v1,b=(u)58ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l1;
l1:;r->x[0]=(u)186ull;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f31900(run*r,u at){enum{base=31900};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31903(run*r,u at){enum{base=31903};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];s[1]=r->x[3];r->x[0]=v1;r->x[1]=v2;r->x[2]=s[0];r->x[3]=(u)0ull;CALL(M(K(0)+11),4,1);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31906(run*r,u at){enum{base=31906};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31909(run*r,u at){enum{base=31909};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];r->x[0]=s[2];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,1);r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=(u)0ull;JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31912(run*r,u at){enum{base=31912};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31915(run*r,u at){enum{base=31915};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=s[0];r->x[2]=(u)0ull;CALL(M(K(0)+11),3,1);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=(u)16ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31918(run*r,u at){enum{base=31918};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31921(run*r,u at){enum{base=31921};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=s[0];r->x[2]=(u)0ull;CALL(M(K(0)+11),3,1);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=(u)16ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31924(run*r,u at){enum{base=31924};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31927(run*r,u at){enum{base=31927};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31929(run*r,u at){enum{base=31929};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31932(run*r,u at){enum{base=31932};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)10ull;r->x[1]=(u)34ull;r->x[2]=(u)34ull;r->x[3]=(u)18ull;CALL(M(K(0)+11),4,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)6ull;r->x[3]=(u)2ull;r->x[4]=(u)30ull;r->x[5]=(u)176ull;CALL(M(K(1)+11),6,2);r->x[0]=N;r->x[1]=N;r->x[2]=(u)396ull;r->x[3]=(u)0ull;r->x[4]=(u)2ull;r->x[5]=(u)0ull;CALL(M(K(1)+11),6,3);r->x[0]=(u)2ull;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f31937(run*r,u at){enum{base=31937};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31940(run*r,u at){enum{base=31940};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31942(run*r,u at){enum{base=31942};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31945(run*r,u at){enum{base=31945};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31947(run*r,u at){enum{base=31947};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31950(run*r,u at){enum{base=31950};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)86ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=N;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31952(run*r,u at){enum{base=31952};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31955(run*r,u at){enum{base=31955};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[0],b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=K(1);CALL(M(K(2)+11),1,3);goto l2;
l2:;r->x[0]=(u)86ull;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];r->x[4]=N;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f31960(run*r,u at){enum{base=31960};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31963(run*r,u at){enum{base=31963};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)70ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31965(run*r,u at){enum{base=31965};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31968(run*r,u at){enum{base=31968};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)22ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31970(run*r,u at){enum{base=31970};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31973(run*r,u at){enum{base=31973};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)102ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31975(run*r,u at){enum{base=31975};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31978(run*r,u at){enum{base=31978};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)0ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31981(run*r,u at){enum{base=31981};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31984(run*r,u at){enum{base=31984};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)10ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f31987(run*r,u at){enum{base=31987};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31990(run*r,u at){enum{base=31990};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)118ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(1)+11),5);
l2:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)118ull;r->x[3]=(u)8ull;r->x[4]=(u)8ull;JUMP(M(K(3)+11),5);
l4:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)114ull;r->x[3]=v1;r->x[4]=s[0];JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f31996(run*r,u at){enum{base=31996};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f31999(run*r,u at){enum{base=31999};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32001(run*r,u at){enum{base=32001};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32004(run*r,u at){enum{base=32004};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)118ull;r->x[3]=(u)8ull;r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32006(run*r,u at){enum{base=32006};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32009(run*r,u at){enum{base=32009};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)86ull;r->x[3]=(u)8ull;r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32011(run*r,u at){enum{base=32011};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32014(run*r,u at){enum{base=32014};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32016(run*r,u at){enum{base=32016};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32019(run*r,u at){enum{base=32019};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)10ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32021(run*r,u at){enum{base=32021};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32024(run*r,u at){enum{base=32024};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32026(run*r,u at){enum{base=32026};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32029(run*r,u at){enum{base=32029};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32031(run*r,u at){enum{base=32031};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32034(run*r,u at){enum{base=32034};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)10ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32036(run*r,u at){enum{base=32036};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32039(run*r,u at){enum{base=32039};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32041(run*r,u at){enum{base=32041};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32044(run*r,u at){enum{base=32044};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l2;
l2:;r->x[0]=(u)14ull;r->x[1]=s[0];r->x[2]=s[2];r->x[3]=(u)2ull;CALL(M(K(3)+11),4,3);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f32049(run*r,u at){enum{base=32049};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32052(run*r,u at){enum{base=32052};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];{u a=s[3],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(1)+11),3);
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l4;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,5);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(2)+11),1,6);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[4];r->x[4]=s[5];r->x[5]=v1;r->x[6]=s[3];r->x[7]=(u)0ull;JUMP(M(K(4)+11),8);
l4:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;r->x[0]=K(6);CALL(M(K(7)+11),1,8);goto l7;
l7:;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=s[2];r->x[3]=s[3];CALL(M(K(8)+11),4,9);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f32063(run*r,u at){enum{base=32063};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32066(run*r,u at){enum{base=32066};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[2];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,4);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(0)+11),1,5);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[3];r->x[4]=s[4];r->x[5]=v1;r->x[6]=(u)4ull;r->x[7]=(u)0ull;JUMP(M(K(2)+11),8);
l2:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=K(4);CALL(M(K(5)+11),1,7);goto l5;
l5:;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=s[2];r->x[3]=(u)4ull;CALL(M(K(6)+11),4,8);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f32076(run*r,u at){enum{base=32076};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32079(run*r,u at){enum{base=32079};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[3]=r->x[0];{u a=s[2],b=(u)64ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)278ull;r->x[3]=s[3];r->x[4]=s[1];JUMP(M(K(2)+11),5);
l2:;{u a=s[2],b=(u)16ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)8044ull;r->x[3]=s[3];r->x[4]=s[1];JUMP(M(K(2)+11),5);
l4:;{u a=s[2],b=(u)64ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)278ull;r->x[3]=s[3];r->x[4]=s[1];CALL(M(K(2)+11),5,5);r->x[0]=(u)2ull;r->x[1]=s[2];CALL(M(K(4)+11),2,6);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=N;JUMP(M(K(6)+11),4);
l6:;r->x[0]=K(7);JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f32088(run*r,u at){enum{base=32088};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32091(run*r,u at){enum{base=32091};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=(u)10ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=s[1];CALL(M(K(0)+11),4,1);{u a=s[1],b=s[2];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=(u)128ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[2];JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f32096(run*r,u at){enum{base=32096};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32099(run*r,u at){enum{base=32099};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(1)+11),2,2);v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f32104(run*r,u at){enum{base=32104};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32107(run*r,u at){enum{base=32107};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=N;r->x[1]=K(1);r->x[2]=(u)492ull;r->x[3]=(u)0ull;r->x[4]=s[0];CALL(M(K(2)+11),5,2);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(5)+11),1);
l1:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)494ull;r->x[3]=(u)0ull;r->x[4]=s[0];CALL(M(K(2)+11),5,5);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(3)+11),2,6);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f32116(run*r,u at){enum{base=32116};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32119(run*r,u at){enum{base=32119};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)2ull;r->x[1]=s[0];r->x[2]=(u)2ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f32122(run*r,u at){enum{base=32122};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32125(run*r,u at){enum{base=32125};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[0],b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[1];JUMP(M(K(1)+11),3);
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)8030ull;r->x[3]=v1;r->x[4]=s[2];JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f32131(run*r,u at){enum{base=32131};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32134(run*r,u at){enum{base=32134};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=N;r->x[1]=T;r->x[2]=(u)8030ull;r->x[3]=(u)0ull;r->x[4]=v1;CALL(M(K(0)+11),5,1);r->x[0]=(u)12ull;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f32137(run*r,u at){enum{base=32137};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32140(run*r,u at){enum{base=32140};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];s[1]=r->x[3];r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)494ull;r->x[3]=(u)6ull;r->x[4]=s[0];CALL(M(K(1)+11),5,2);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32144(run*r,u at){enum{base=32144};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32147(run*r,u at){enum{base=32147};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=T;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32149(run*r,u at){enum{base=32149};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32152(run*r,u at){enum{base=32152};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=N;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32154(run*r,u at){enum{base=32154};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32157(run*r,u at){enum{base=32157};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)34ull;r->x[1]=(u)18446744073709551614ull;CALL(M(K(0)+11),2,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8058ull;r->x[3]=(u)0ull;r->x[4]=(u)0ull;CALL(M(K(1)+11),5,2);r->x[0]=N;r->x[1]=T;r->x[2]=(u)7816ull;r->x[3]=(u)0ull;r->x[4]=(u)2ull;CALL(M(K(1)+11),5,3);r->x[0]=(u)0ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f32162(run*r,u at){enum{base=32162};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32165(run*r,u at){enum{base=32165};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=(u)46ull;r->x[1]=s[0];CALL(M(K(1)+11),2,2);{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[0]=(u)6ull;goto l3;
l3:;r->x[0]=(u)480ull;CALL(M(K(3)+11),1,3);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8034ull;r->x[3]=s[0];r->x[4]=(u)2ull;r->x[5]=(u)0ull;JUMP(M(K(4)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f32170(run*r,u at){enum{base=32170};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;l3:x=r->room+(u)96ull/2;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,2);goto l3;}{u y=r->room;r->room=x;x=y;}M(x)=(u)394762ull|1;v1=x;v1=v1|((i)(u)10ull>>1);STORE((u)8ull,v1+((i)(u)6ull>>1));STORE((u)7856ull,v1+((i)(u)22ull>>1));STORE((u)7864ull,v1+((i)(u)38ull>>1));STORE((u)7858ull,v1+((i)(u)54ull>>1));STORE((u)7868ull,v1+((i)(u)70ull>>1));{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32174(run*r,u at){enum{base=32174};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32177(run*r,u at){enum{base=32177};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)486ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32179(run*r,u at){enum{base=32179};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32182(run*r,u at){enum{base=32182};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)484ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32184(run*r,u at){enum{base=32184};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32187(run*r,u at){enum{base=32187};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7712ull;r->x[3]=s[2];r->x[4]=v1;r->x[5]=s[1];JUMP(M(K(2)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32191(run*r,u at){enum{base=32191};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32194(run*r,u at){enum{base=32194};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7714ull;r->x[3]=s[2];r->x[4]=v1;r->x[5]=s[1];JUMP(M(K(2)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32198(run*r,u at){enum{base=32198};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32201(run*r,u at){enum{base=32201};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)7760ull;r->x[3]=s[0];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f32206(run*r,u at){enum{base=32206};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32209(run*r,u at){enum{base=32209};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)62ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)7854ull;r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(2)+11),5);
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=T;r->x[2]=(u)7900ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f32215(run*r,u at){enum{base=32215};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32218(run*r,u at){enum{base=32218};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=T;r->x[2]=(u)7932ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32222(run*r,u at){enum{base=32222};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32225(run*r,u at){enum{base=32225};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=(u)62ull;JUMP(M(K(1)+11),2);
l2:;r->x[0]=(u)32ull;r->x[1]=s[1];CALL(M(K(2)+11),2,2);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32229(run*r,u at){enum{base=32229};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32232(run*r,u at){enum{base=32232};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u a=v1,b=s[0];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}s[4]=x;{u a=s[1],b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);s[5]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=s[4];r->x[3]=s[5];r->x[4]=v1;JUMP(M(K(5)+11),5);
l2:;{u a=s[1],b=s[3];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;{u a=s[0],b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l4;
l5:;r->x[0]=s[1];CALL(M(K(4)+11),1,9);s[0]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,10);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=s[4];r->x[3]=s[0];r->x[4]=v1;JUMP(M(K(5)+11),5);
l4:;{u a=s[1],b=s[3];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[3];CALL(M(K(4)+11),1,12);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)7760ull;r->x[3]=(u)10ull;r->x[4]=v1;CALL(M(K(5)+11),5,13);r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(6)+11),2,14);r->x[0]=s[1];CALL(M(K(4)+11),1,15);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=s[4];r->x[3]=v1;r->x[4]=(u)10ull;JUMP(M(K(5)+11),5);
l8:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(6)+11),2,16);r->x[0]=s[1];CALL(M(K(4)+11),1,17);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,18);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=s[4];r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(5)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,19);stuck();}stuck();}
u f32252(run*r,u at){enum{base=32252};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32255(run*r,u at){enum{base=32255};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7842ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f32259(run*r,u at){enum{base=32259};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32262(run*r,u at){enum{base=32262};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8052ull;r->x[3]=(u)14ull;r->x[4]=(u)0ull;CALL(M(K(1)+11),5,2);r->x[0]=(u)126ull;CALL(M(K(2)+11),1,3);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f32267(run*r,u at){enum{base=32267};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32270(run*r,u at){enum{base=32270};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8052ull;r->x[3]=(u)12ull;r->x[4]=(u)0ull;CALL(M(K(1)+11),5,2);r->x[0]=(u)126ull;CALL(M(K(2)+11),1,3);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f32275(run*r,u at){enum{base=32275};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32278(run*r,u at){enum{base=32278};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=K(1);goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[2]=M(s[1]+7);r->x[0]=v1;CALL(M(K(5)+11),1,5);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l3;
l3:;if(s[0]!=N){goto l4;}goto l5;
l4:;{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,6);stuck();}}v1=x;{u a=v1,b=s[0];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,7);x=r->x[0];}}v1=x;v1=v1;goto l6;
l5:;v1=(u)0ull;goto l6;
l6:;r->x[0]=v1;JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f32287(run*r,u at){enum{base=32287};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32290(run*r,u at){enum{base=32290};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=(u)10ull;CALL(M(K(0)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)7772ull;r->x[3]=v1;r->x[4]=(u)10ull;CALL(M(K(2)+11),5,3);r->x[0]=(u)0ull;r->x[1]=s[1];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f32295(run*r,u at){enum{base=32295};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32298(run*r,u at){enum{base=32298};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)208ull;CALL(M(K(0)+11),1,1);if(s[0]!=N){goto l1;}goto l2;
l1:;v1=(u)12800ull;goto l3;
l2:;v1=(u)16128ull;goto l3;
l3:;r->x[0]=v1;CALL(M(K(1)+11),1,2);r->x[0]=N;r->x[1]=N;r->x[2]=(u)8028ull;r->x[3]=(u)4ull;r->x[4]=(u)8ull;r->x[5]=(u)0ull;CALL(M(K(2)+11),6,3);r->x[0]=(u)176ull;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f32303(run*r,u at){enum{base=32303};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32306(run*r,u at){enum{base=32306};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f32308(run*r,u at){enum{base=32308};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32311(run*r,u at){enum{base=32311};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];s[3]=r->x[4];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=s[4];r->x[2]=v1;r->x[3]=s[1];r->x[4]=s[2];r->x[5]=s[3];JUMP(M(K(1)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f32315(run*r,u at){enum{base=32315};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32318(run*r,u at){enum{base=32318};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[2]=r->x[2];{u a=(u)128ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=v2;CALL(M(K(1)+11),4,2);r->x[0]=N;r->x[1]=T;r->x[2]=(u)386ull;r->x[3]=(u)10ull;r->x[4]=s[0];CALL(M(K(2)+11),5,3);{u a=(u)126ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f32324(run*r,u at){enum{base=32324};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32327(run*r,u at){enum{base=32327};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[2]=r->x[2];{u a=(u)128ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=v2;CALL(M(K(1)+11),4,2);r->x[0]=N;r->x[1]=T;r->x[2]=(u)386ull;r->x[3]=(u)14ull;r->x[4]=s[0];CALL(M(K(2)+11),5,3);{u a=(u)126ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f32333(run*r,u at){enum{base=32333};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32336(run*r,u at){enum{base=32336};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)62ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)7854ull;r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(2)+11),5);
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)7900ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f32342(run*r,u at){enum{base=32342};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32345(run*r,u at){enum{base=32345};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32349(run*r,u at){enum{base=32349};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32352(run*r,u at){enum{base=32352};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=T;r->x[2]=(u)7764ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32356(run*r,u at){enum{base=32356};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32359(run*r,u at){enum{base=32359};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=T;r->x[2]=(u)7764ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32363(run*r,u at){enum{base=32363};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32366(run*r,u at){enum{base=32366};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=T;r->x[2]=(u)7768ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32370(run*r,u at){enum{base=32370};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32373(run*r,u at){enum{base=32373};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=T;r->x[2]=(u)7770ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32377(run*r,u at){enum{base=32377};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32380(run*r,u at){enum{base=32380};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=T;r->x[2]=(u)7768ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32384(run*r,u at){enum{base=32384};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32387(run*r,u at){enum{base=32387};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7860ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f32391(run*r,u at){enum{base=32391};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32394(run*r,u at){enum{base=32394};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7860ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f32398(run*r,u at){enum{base=32398};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f32401(run*r,u at){enum{base=32401};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(v1!=N){goto l1;}goto l2;
l1:;v1=(u)204ull;goto l3;
l2:;v1=N;goto l3;
l3:;r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=(u)2ull;r->x[3]=v2;r->x[4]=v3;r->x[5]=v4;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32403(run*r,u at){enum{base=32403};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f32406(run*r,u at){enum{base=32406};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u y=K(2),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f32409(run*r,u at){enum{base=32409};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=T;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f32412(run*r,u at){enum{base=32412};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32414(run*r,u at){enum{base=32414};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32418(run*r,u at){enum{base=32418};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=K(4);JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f32423(run*r,u at){enum{base=32423};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32427(run*r,u at){enum{base=32427};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=K(4);JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f32432(run*r,u at){enum{base=32432};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32436(run*r,u at){enum{base=32436};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f32443(run*r,u at){enum{base=32443};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32447(run*r,u at){enum{base=32447};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f32456(run*r,u at){enum{base=32456};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32460(run*r,u at){enum{base=32460};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f32467(run*r,u at){enum{base=32467};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32471(run*r,u at){enum{base=32471};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f32478(run*r,u at){enum{base=32478};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32482(run*r,u at){enum{base=32482};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=(u)32ull;r->x[2]=K(4);CALL(M(K(5)+11),3,6);r->x[0]=s[1];CALL(M(K(6)+11),1,7);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(6)+11),1,8);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);CALL(M(K(10)+11),5,9);r->x[0]=s[0];r->x[1]=K(11);JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,10);stuck();}stuck();}
u f32493(run*r,u at){enum{base=32493};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32497(run*r,u at){enum{base=32497};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);r->x[5]=K(6);JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f32504(run*r,u at){enum{base=32504};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32508(run*r,u at){enum{base=32508};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);r->x[5]=K(6);JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f32515(run*r,u at){enum{base=32515};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32519(run*r,u at){enum{base=32519};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);r->x[5]=K(6);JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f32526(run*r,u at){enum{base=32526};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32530(run*r,u at){enum{base=32530};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(7);r->x[2]=v1;r->x[3]=K(8);CALL(M(K(9)+11),4,6);r->x[0]=s[0];r->x[1]=K(10);JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,7);stuck();}stuck();}
u f32538(run*r,u at){enum{base=32538};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32542(run*r,u at){enum{base=32542};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(7);r->x[2]=v1;r->x[3]=K(8);CALL(M(K(9)+11),4,6);r->x[0]=s[0];r->x[1]=K(10);JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,7);stuck();}stuck();}
u f32550(run*r,u at){enum{base=32550};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32554(run*r,u at){enum{base=32554};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(4)+11),2,6);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=K(5);r->x[4]=K(6);r->x[5]=K(7);JUMP(M(K(8)+11),6);
l5:;r->x[0]=s[1];CALL(M(K(9)+11),1,7);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(9)+11),1,8);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(10)+11),2,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(5);r->x[2]=v1;r->x[3]=K(11);CALL(M(K(12)+11),4,10);r->x[0]=s[0];r->x[1]=K(13);JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,11);stuck();}stuck();}
u f32566(run*r,u at){enum{base=32566};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32570(run*r,u at){enum{base=32570};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32577(run*r,u at){enum{base=32577};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32581(run*r,u at){enum{base=32581};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32588(run*r,u at){enum{base=32588};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32592(run*r,u at){enum{base=32592};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32599(run*r,u at){enum{base=32599};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32603(run*r,u at){enum{base=32603};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32610(run*r,u at){enum{base=32610};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32614(run*r,u at){enum{base=32614};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32621(run*r,u at){enum{base=32621};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32625(run*r,u at){enum{base=32625};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32632(run*r,u at){enum{base=32632};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32636(run*r,u at){enum{base=32636};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[0];r->x[1]=K(6);r->x[2]=v2;r->x[3]=K(7);CALL(M(K(8)+11),4,6);r->x[0]=s[0];r->x[1]=K(9);JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f32644(run*r,u at){enum{base=32644};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32648(run*r,u at){enum{base=32648};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[0];r->x[1]=v2;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32655(run*r,u at){enum{base=32655};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32659(run*r,u at){enum{base=32659};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=s[1];r->x[1]=(u)16ull;CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;r->x[2]=K(7);CALL(M(K(8)+11),3,6);r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(9);CALL(M(K(10)+11),3,8);r->x[0]=K(11);CALL(M(K(8)+11),1,9);goto l4;
l4:;r->x[0]=s[1];CALL(M(K(5)+11),1,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,11);stuck();}stuck();}
u f32671(run*r,u at){enum{base=32671};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32675(run*r,u at){enum{base=32675};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,8);s[3]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,10);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=K(9);r->x[3]=s[1];r->x[4]=K(10);r->x[5]=v1;r->x[6]=K(11);CALL(M(K(2)+11),7,12);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f32689(run*r,u at){enum{base=32689};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32693(run*r,u at){enum{base=32693};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f32702(run*r,u at){enum{base=32702};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32706(run*r,u at){enum{base=32706};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,5);stuck();}stuck();}
u f32712(run*r,u at){enum{base=32712};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32716(run*r,u at){enum{base=32716};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,5);stuck();}stuck();}
u f32722(run*r,u at){enum{base=32722};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32726(run*r,u at){enum{base=32726};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,5);stuck();}stuck();}
u f32732(run*r,u at){enum{base=32732};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32736(run*r,u at){enum{base=32736};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,5);stuck();}stuck();}
u f32742(run*r,u at){enum{base=32742};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32746(run*r,u at){enum{base=32746};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,5);stuck();}stuck();}
u f32752(run*r,u at){enum{base=32752};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32756(run*r,u at){enum{base=32756};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);r->x[6]=K(9);JUMP(M(K(10)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,5);stuck();}stuck();}
u f32762(run*r,u at){enum{base=32762};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32766(run*r,u at){enum{base=32766};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);r->x[5]=K(8);JUMP(M(K(9)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,5);stuck();}stuck();}
u f32772(run*r,u at){enum{base=32772};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32776(run*r,u at){enum{base=32776};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);JUMP(M(K(9)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f32785(run*r,u at){enum{base=32785};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32789(run*r,u at){enum{base=32789};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f32798(run*r,u at){enum{base=32798};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32802(run*r,u at){enum{base=32802};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=s[1];r->x[5]=K(8);r->x[6]=v1;r->x[7]=K(9);JUMP(M(K(10)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f32811(run*r,u at){enum{base=32811};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32815(run*r,u at){enum{base=32815};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);r->x[6]=K(9);JUMP(M(K(10)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f32824(run*r,u at){enum{base=32824};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32828(run*r,u at){enum{base=32828};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);r->x[6]=K(9);JUMP(M(K(10)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f32837(run*r,u at){enum{base=32837};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32841(run*r,u at){enum{base=32841};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[1];r->x[1]=(u)59282ull;CALL(M(K(4)+11),2,6);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=s[2];r->x[1]=(u)59282ull;CALL(M(K(4)+11),2,7);v1=r->x[0];if(v1!=N){goto l4;}goto l6;
l4:;r->x[0]=s[1];CALL(M(K(5)+11),1,8);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,9);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[3];r->x[2]=K(7);r->x[3]=v1;r->x[4]=K(8);JUMP(M(K(9)+11),5);
l6:;r->x[0]=s[1];CALL(M(K(5)+11),1,10);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,11);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(10)+11),2,12);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(11);r->x[2]=v1;r->x[3]=K(12);CALL(M(K(13)+11),4,13);r->x[0]=K(14);JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,14);stuck();}stuck();}
u f32856(run*r,u at){enum{base=32856};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32860(run*r,u at){enum{base=32860};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[0];r->x[1]=K(6);r->x[2]=v2;r->x[3]=K(7);CALL(M(K(8)+11),4,6);r->x[0]=K(9);JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f32868(run*r,u at){enum{base=32868};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32872(run*r,u at){enum{base=32872};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32879(run*r,u at){enum{base=32879};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32883(run*r,u at){enum{base=32883};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32890(run*r,u at){enum{base=32890};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32894(run*r,u at){enum{base=32894};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,8);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,9);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,10);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(5)+11),3,11);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);JUMP(M(K(8)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,12);stuck();}stuck();}
u f32907(run*r,u at){enum{base=32907};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32911(run*r,u at){enum{base=32911};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f32922(run*r,u at){enum{base=32922};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32926(run*r,u at){enum{base=32926};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f32937(run*r,u at){enum{base=32937};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32941(run*r,u at){enum{base=32941};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f32952(run*r,u at){enum{base=32952};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32956(run*r,u at){enum{base=32956};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f32967(run*r,u at){enum{base=32967};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32971(run*r,u at){enum{base=32971};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f32982(run*r,u at){enum{base=32982};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32986(run*r,u at){enum{base=32986};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,10);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,11);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,12);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(4)+11),1,13);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,14);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[5];r->x[2]=K(9);r->x[3]=s[2];r->x[4]=K(10);r->x[5]=s[3];r->x[6]=K(11);r->x[7]=v1;s[0]=K(12);CALL(M(K(2)+11),9,15);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,16);stuck();}stuck();}
u f33003(run*r,u at){enum{base=33003};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33007(run*r,u at){enum{base=33007};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,10);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,11);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,12);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(4)+11),1,13);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,14);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);r->x[5]=s[5];r->x[6]=K(11);r->x[7]=s[2];s[0]=K(12);CALL(M(K(2)+11),9,15);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,16);stuck();}stuck();}
u f33024(run*r,u at){enum{base=33024};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33028(run*r,u at){enum{base=33028};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f33039(run*r,u at){enum{base=33039};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33043(run*r,u at){enum{base=33043};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f33050(run*r,u at){enum{base=33050};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33054(run*r,u at){enum{base=33054};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f33061(run*r,u at){enum{base=33061};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33065(run*r,u at){enum{base=33065};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(8);r->x[2]=v1;CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f33076(run*r,u at){enum{base=33076};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33080(run*r,u at){enum{base=33080};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f33087(run*r,u at){enum{base=33087};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33091(run*r,u at){enum{base=33091};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f33098(run*r,u at){enum{base=33098};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33102(run*r,u at){enum{base=33102};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(8);r->x[2]=v1;CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f33113(run*r,u at){enum{base=33113};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33117(run*r,u at){enum{base=33117};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f33127(run*r,u at){enum{base=33127};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33131(run*r,u at){enum{base=33131};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f33141(run*r,u at){enum{base=33141};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33145(run*r,u at){enum{base=33145};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);r->x[3]=s[1];CALL(M(K(2)+11),4,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f33156(run*r,u at){enum{base=33156};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33160(run*r,u at){enum{base=33160};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(8);r->x[2]=v1;r->x[3]=K(9);CALL(M(K(2)+11),4,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f33171(run*r,u at){enum{base=33171};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33175(run*r,u at){enum{base=33175};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(8);r->x[2]=v1;r->x[3]=K(9);CALL(M(K(2)+11),4,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f33186(run*r,u at){enum{base=33186};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33190(run*r,u at){enum{base=33190};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f33201(run*r,u at){enum{base=33201};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33205(run*r,u at){enum{base=33205};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f33215(run*r,u at){enum{base=33215};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33219(run*r,u at){enum{base=33219};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f33229(run*r,u at){enum{base=33229};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33233(run*r,u at){enum{base=33233};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f33243(run*r,u at){enum{base=33243};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33247(run*r,u at){enum{base=33247};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);CALL(M(K(2)+11),5,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f33257(run*r,u at){enum{base=33257};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33261(run*r,u at){enum{base=33261};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=s[2];r->x[3]=K(6);r->x[4]=v1;r->x[5]=K(7);r->x[6]=v1;CALL(M(K(2)+11),7,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f33271(run*r,u at){enum{base=33271};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33275(run*r,u at){enum{base=33275};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f33283(run*r,u at){enum{base=33283};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33287(run*r,u at){enum{base=33287};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f33294(run*r,u at){enum{base=33294};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33298(run*r,u at){enum{base=33298};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f33305(run*r,u at){enum{base=33305};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33309(run*r,u at){enum{base=33309};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f33316(run*r,u at){enum{base=33316};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33320(run*r,u at){enum{base=33320};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f33327(run*r,u at){enum{base=33327};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33331(run*r,u at){enum{base=33331};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f33338(run*r,u at){enum{base=33338};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33342(run*r,u at){enum{base=33342};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
