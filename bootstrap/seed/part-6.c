// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f25290(run*r,u at){enum{base=25290};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);s[2]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,4);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v1;CALL(M(K(4)+11),3,7);r->x[0]=s[0];CALL(M(K(5)+11),1,8);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(6)+11),2,9);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f25301(run*r,u at){enum{base=25301};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25305(run*r,u at){enum{base=25305};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);s[2]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,4);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v1;CALL(M(K(4)+11),3,7);r->x[0]=s[0];CALL(M(K(5)+11),1,8);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(6)+11),2,9);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f25316(run*r,u at){enum{base=25316};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25320(run*r,u at){enum{base=25320};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);s[2]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,4);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v1;CALL(M(K(4)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,8);r->x[0]=s[0];CALL(M(K(6)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f25332(run*r,u at){enum{base=25332};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25336(run*r,u at){enum{base=25336};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);s[2]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,4);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,6);s[1]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(4)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=s[1];r->x[3]=s[2];CALL(M(K(5)+11),4,8);r->x[0]=s[0];CALL(M(K(6)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f25348(run*r,u at){enum{base=25348};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25352(run*r,u at){enum{base=25352};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(4)+11),3,5);CALL(M(K(5)+11),0,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,7);r->x[0]=s[0];CALL(M(K(7)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f25363(run*r,u at){enum{base=25363};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25367(run*r,u at){enum{base=25367};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)16ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,6);r->x[0]=s[0];CALL(M(K(6)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f25377(run*r,u at){enum{base=25377};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25381(run*r,u at){enum{base=25381};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)14ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)34ull;r->x[1]=(u)18ull;CALL(M(K(5)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(6)+11),3,7);r->x[0]=s[0];CALL(M(K(7)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f25392(run*r,u at){enum{base=25392};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25396(run*r,u at){enum{base=25396};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,6);r->x[0]=s[0];CALL(M(K(6)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f25406(run*r,u at){enum{base=25406};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25410(run*r,u at){enum{base=25410};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)62ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)34ull;r->x[1]=(u)50ull;CALL(M(K(5)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(6)+11),3,7);r->x[0]=s[0];CALL(M(K(7)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f25421(run*r,u at){enum{base=25421};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25425(run*r,u at){enum{base=25425};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,8);r->x[0]=s[0];CALL(M(K(8)+11),1,9);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,10);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f25437(run*r,u at){enum{base=25437};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25441(run*r,u at){enum{base=25441};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,8);r->x[0]=s[0];CALL(M(K(8)+11),1,9);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,10);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f25453(run*r,u at){enum{base=25453};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25457(run*r,u at){enum{base=25457};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(5)+11),3,6);r->x[0]=s[0];CALL(M(K(6)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f25467(run*r,u at){enum{base=25467};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25471(run*r,u at){enum{base=25471};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l5;
l5:;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l6;
l6:;r->x[0]=(u)32ull;r->x[1]=(u)58ull;CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(2)+11),2,5);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f25478(run*r,u at){enum{base=25478};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25482(run*r,u at){enum{base=25482};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l5;
l5:;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l6;
l6:;r->x[0]=(u)32ull;r->x[1]=(u)56ull;CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(2)+11),2,5);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f25489(run*r,u at){enum{base=25489};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25493(run*r,u at){enum{base=25493};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l5;
l5:;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l6;
l6:;r->x[0]=(u)32ull;r->x[1]=(u)114ull;CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(4)+11),2,5);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f25500(run*r,u at){enum{base=25500};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25504(run*r,u at){enum{base=25504};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l5;
l5:;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l6;
l6:;r->x[0]=(u)32ull;r->x[1]=(u)82ull;CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(4)+11),2,5);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f25511(run*r,u at){enum{base=25511};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25515(run*r,u at){enum{base=25515};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,7);r->x[0]=s[0];CALL(M(K(7)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f25526(run*r,u at){enum{base=25526};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25530(run*r,u at){enum{base=25530};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(7)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(8)+11),3,9);r->x[0]=s[0];CALL(M(K(9)+11),1,10);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,11);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f25543(run*r,u at){enum{base=25543};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25547(run*r,u at){enum{base=25547};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[1]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,5);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(4)+11),3,7);r->x[0]=s[1];r->x[1]=(u)56ull;r->x[2]=(u)32ull;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f25556(run*r,u at){enum{base=25556};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25560(run*r,u at){enum{base=25560};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)54ull;r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f25566(run*r,u at){enum{base=25566};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25570(run*r,u at){enum{base=25570};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[3]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[0]=r->x[0];r->x[0]=s[3];CALL(M(K(3)+11),1,5);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(4)+11),2,7);r->x[0]=(u)22ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f25579(run*r,u at){enum{base=25579};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25583(run*r,u at){enum{base=25583};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[3]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[0]=r->x[0];r->x[0]=s[3];CALL(M(K(3)+11),1,5);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(4)+11),2,7);r->x[0]=(u)6ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f25592(run*r,u at){enum{base=25592};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25596(run*r,u at){enum{base=25596};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);s[2]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,4);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=N;r->x[2]=s[2];CALL(M(K(4)+11),3,7);r->x[0]=(u)34ull;r->x[1]=s[1];CALL(M(K(5)+11),2,8);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)0ull;CALL(M(K(6)+11),3,9);r->x[0]=s[0];CALL(M(K(7)+11),1,10);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,11);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f25609(run*r,u at){enum{base=25609};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25613(run*r,u at){enum{base=25613};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[1]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,5);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,6);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];CALL(M(K(4)+11),2,7);r->x[0]=(u)46ull;r->x[1]=s[0];CALL(M(K(4)+11),2,8);r->x[0]=(u)58ull;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,9);{u y=K(5),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(6)+11),0,10);r->x[0]=(u)16ull;r->x[1]=(u)0ull;CALL(M(K(7)+11),2,11);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(8)+11),3,12);r->x[0]=(u)32ull;JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,13);stuck();}stuck();}
u f25627(run*r,u at){enum{base=25627};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25631(run*r,u at){enum{base=25631};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[1]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[2]=r->x[0];r->x[0]=(u)4ull;r->x[1]=s[0];CALL(M(K(2)+11),2,5);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,6);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,7);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,8);s[0]=r->x[0];r->x[0]=s[1];r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(4)+11),3,9);r->x[0]=s[2];r->x[1]=(u)56ull;r->x[2]=(u)112ull;CALL(M(K(4)+11),3,10);r->x[0]=(u)18ull;r->x[1]=s[0];CALL(M(K(5)+11),2,11);r->x[0]=(u)20ull;r->x[1]=(u)56ull;r->x[2]=(u)65536ull;CALL(M(K(6)+11),3,12);r->x[0]=(u)58ull;r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(7)+11),3,13);CALL(M(K(8)+11),0,14);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)112ull;CALL(M(K(7)+11),3,15);r->x[0]=(u)32ull;CALL(M(K(9)+11),1,16);{u y=K(10),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,17);stuck();}stuck();}
u f25649(run*r,u at){enum{base=25649};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25653(run*r,u at){enum{base=25653};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=(u)18ull;r->x[1]=v1;CALL(M(K(4)+11),2,5);CALL(M(K(5)+11),0,6);CALL(M(K(6)+11),0,7);CALL(M(K(7)+11),0,8);{u y=K(8),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f25663(run*r,u at){enum{base=25663};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25667(run*r,u at){enum{base=25667};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);s[2]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,4);s[3]=r->x[0];r->x[0]=(u)4ull;r->x[1]=s[1];CALL(M(K(2)+11),2,5);s[4]=r->x[0];r->x[0]=(u)6ull;r->x[1]=s[1];CALL(M(K(2)+11),2,6);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,7);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(3)+11),1,8);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(3)+11),1,9);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,10);s[1]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(4)+11),3,11);r->x[0]=(u)34ull;r->x[1]=s[3];r->x[2]=(u)2ull;CALL(M(K(4)+11),3,12);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(5)+11),3,13);r->x[0]=(u)34ull;r->x[1]=s[4];r->x[2]=(u)2ull;CALL(M(K(4)+11),3,14);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(6)+11),3,15);r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(4)+11),3,16);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(6)+11),3,17);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(7)+11),3,18);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)2ull;CALL(M(K(8)+11),3,19);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(9)+11),3,20);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(8)+11),3,21);r->x[0]=s[0];r->x[1]=(u)32ull;r->x[2]=(u)34ull;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,22);stuck();}stuck();}
u f25690(run*r,u at){enum{base=25690};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25694(run*r,u at){enum{base=25694};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);s[2]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,4);s[3]=r->x[0];r->x[0]=(u)4ull;r->x[1]=s[1];CALL(M(K(2)+11),2,5);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,6);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(3)+11),1,7);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,8);s[1]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)62ull;CALL(M(K(4)+11),3,9);r->x[0]=(u)34ull;r->x[1]=s[3];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,10);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(6)+11),3,11);r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,12);{u y=K(7),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(8)+11),3,13);r->x[0]=(u)34ull;r->x[1]=(u)46ull;r->x[2]=(u)34ull;r->x[3]=(u)32ull;CALL(M(K(9)+11),4,14);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(4)+11),3,15);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)2ull;CALL(M(K(4)+11),3,16);r->x[0]=s[0];r->x[1]=(u)32ull;r->x[2]=(u)34ull;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,17);stuck();}stuck();}
u f25712(run*r,u at){enum{base=25712};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25716(run*r,u at){enum{base=25716};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[1]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[2]=r->x[0];r->x[0]=(u)4ull;r->x[1]=s[0];CALL(M(K(2)+11),2,5);s[3]=r->x[0];r->x[0]=(u)6ull;r->x[1]=s[0];CALL(M(K(2)+11),2,6);s[0]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,7);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(3)+11),1,8);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,9);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)0ull;CALL(M(K(4)+11),3,10);r->x[0]=(u)34ull;r->x[1]=s[3];r->x[2]=(u)0ull;CALL(M(K(4)+11),3,11);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(5)+11),1,12);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,13);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=v1;r->x[1]=(u)32ull;r->x[2]=(u)32ull;r->x[3]=(u)34ull;CALL(M(K(6)+11),4,14);r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,15);stuck();}stuck();}
u f25732(run*r,u at){enum{base=25732};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25736(run*r,u at){enum{base=25736};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[3]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[0]=r->x[0];r->x[0]=s[3];CALL(M(K(3)+11),1,5);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(4)+11),3,6);r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(4)+11),3,8);r->x[0]=T;r->x[1]=(u)8ull;r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f25746(run*r,u at){enum{base=25746};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25750(run*r,u at){enum{base=25750};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[3]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[0]=r->x[0];r->x[0]=s[3];CALL(M(K(3)+11),1,5);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(4)+11),3,6);r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(4)+11),3,8);r->x[0]=T;r->x[1]=(u)0ull;r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f25760(run*r,u at){enum{base=25760};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25764(run*r,u at){enum{base=25764};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[1]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,5);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,6);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(4)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,8);r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f25774(run*r,u at){enum{base=25774};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f25778(run*r,u at){enum{base=25778};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);s[1]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,5);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,6);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(4)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,9);r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f25789(run*r,u at){enum{base=25789};u v1;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)4ull;r->x[1]=(u)12ull;r->x[2]=(u)14ull;r->x[3]=(u)16ull;r->x[4]=(u)18ull;r->x[5]=(u)20ull;r->x[6]=N;r->x[7]=N;s[0]=N;s[1]=(u)22ull;s[2]=(u)24ull;s[3]=N;s[4]=N;s[5]=N;s[6]=N;s[7]=N;s[8]=(u)0ull;s[9]=(u)2ull;s[10]=N;s[11]=N;s[12]=N;s[13]=N;s[14]=N;s[15]=(u)6ull;s[16]=N;s[17]=(u)26ull;s[18]=N;s[19]=(u)28ull;s[20]=(u)30ull;s[21]=(u)10ull;s[22]=N;s[23]=(u)8ull;CALL(M(K(2)+11),32,2);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f25793(run*r,u at){enum{base=25793};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)8ull;r->x[1]=(u)10ull;r->x[2]=(u)6ull;r->x[3]=(u)4ull;r->x[4]=(u)16ull;r->x[5]=(u)18ull;r->x[6]=(u)0ull;r->x[7]=(u)2ull;s[0]=(u)14ull;s[1]=(u)12ull;s[2]=(u)26ull;s[3]=(u)24ull;s[4]=(u)30ull;s[5]=(u)28ull;CALL(M(K(2)+11),14,2);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f25797(run*r,u at){enum{base=25797};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25800(run*r,u at){enum{base=25800};u v1,v2;BEGIN(32)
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
l12:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,7);stuck();}s[2]=M(s[1]+7);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,9);s[1]=s[2];goto l11;
l11:;if(s[1]!=N){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l12;
l15:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l18;}goto l17;
l18:;STORE(N,s[0]+((i)(u)42ull>>1));r->x[0]=N;r->n=1;RETURN;
l17:;r->x[0]=N;r->x[1]=s[0];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f25811(run*r,u at){enum{base=25811};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25814(run*r,u at){enum{base=25814};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f25816(run*r,u at){enum{base=25816};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25819(run*r,u at){enum{base=25819};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)466ull;CALL(M(K(0)+11),1,1);r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f25822(run*r,u at){enum{base=25822};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25825(run*r,u at){enum{base=25825};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=(u)30ull;CALL(M(K(0)+11),1,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;{u a=v1,b=s[0];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;{u a=(u)256ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(0)+11),1,5);r->x[0]=s[1];JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f25832(run*r,u at){enum{base=25832};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25835(run*r,u at){enum{base=25835};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(0)+11),2,1);r->x[0]=(u)0ull;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f25838(run*r,u at){enum{base=25838};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25841(run*r,u at){enum{base=25841};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(0)+11),2,1);r->x[0]=(u)2ull;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f25844(run*r,u at){enum{base=25844};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25847(run*r,u at){enum{base=25847};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[1];r->x[4]=(u)0ull;r->x[5]=(u)0ull;CALL(M(K(1)+11),6,2);{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)6ull;CALL(M(K(3)+11),2,4);v1=r->x[0];{u a=(u)10ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,6);r->x[0]=s[0];JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f25855(run*r,u at){enum{base=25855};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25858(run*r,u at){enum{base=25858};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)510ull;r->x[3]=(u)8ull;r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f25861(run*r,u at){enum{base=25861};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25864(run*r,u at){enum{base=25864};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;{u a=s[0],b=(u)14ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;v2=(u)6ull;goto l4;
l3:;v2=(u)4ull;goto l4;
l4:;{u a=v1,b=v2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;goto l7;
l6:;goto l8;
l8:;r->x[0]=(u)288ull;CALL(M(K(8)+11),1,8);goto l1;
l7:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)510ull;r->x[3]=(u)4ull;r->x[4]=s[0];JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f25874(run*r,u at){enum{base=25874};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25877(run*r,u at){enum{base=25877};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)80ull;CALL(M(K(0)+11),3,1);{u a=(u)16ull,b=s[0];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=v1;CALL(M(K(0)+11),3,3);goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,4);}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}v1=x;{u a=v1,b=(u)14ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;goto l4;
l3:;goto l5;
l5:;r->x[0]=(u)288ull;CALL(M(K(8)+11),1,9);goto l1;
l4:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)510ull;r->x[3]=(u)4ull;r->x[4]=(u)30ull;r->x[5]=(u)6624ull;JUMP(M(K(9)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f25888(run*r,u at){enum{base=25888};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25891(run*r,u at){enum{base=25891};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)390ull;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f25893(run*r,u at){enum{base=25893};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25896(run*r,u at){enum{base=25896};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=(u)7117733952ull;CALL(M(K(0)+11),1,1);r->x[0]=(u)30ull;CALL(M(K(1)+11),1,2);r->x[0]=(u)22ull;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f25900(run*r,u at){enum{base=25900};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25903(run*r,u at){enum{base=25903};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;s[0]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[2]=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=(u)18446744073709551612ull;CALL(M(K(6)+11),2,7);v1=r->x[0];if((s[1]&15)!=1||s[1]==N){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(5)+11),2,8);stuck();}STORE(v1,s[1]-1);(void)(s[1]);s[0]=s[2];goto l1;
l1:;if(s[0]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,9);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)18446744073709551612ull;CALL(M(K(6)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,11);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(10)+11),1,12);s[0]=r->x[0];s[2]=(u)0ull;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,13);}{u a=(u)8ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,14);x=r->x[0];}}s[3]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,15);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,16);x=r->x[0];}}s[4]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,17);stuck();}}v1=x;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,18);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,19);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(6)+11),2,20);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,21);x=r->x[0];}}s[4]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,22);stuck();}}v1=x;{u a=s[3],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,23);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,24);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,25);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,26);x=r->x[0];}}s[4]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,27);stuck();}}v1=x;{u a=s[3],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,28);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,29);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)48ull;CALL(M(K(6)+11),2,30);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,31);x=r->x[0];}}v1=x;{u a=v1,b=s[1],d=s[2];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(16)+11),3,32);x=r->x[0];}}{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,33);x=r->x[0];}}v1=x;s[2]=v1;goto l6;
l6:;{u a=s[2],b=s[0];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,34);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;goto l10;
l8:;goto l7;
l10:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,35);stuck();}stuck();}
u f25939(run*r,u at){enum{base=25939};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25942(run*r,u at){enum{base=25942};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)278ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(2)+11),5);
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,4);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=s[0];JUMP(M(K(2)+11),5);
l6:;r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=(u)10ull;r->x[4]=s[1];CALL(M(K(2)+11),5,6);r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)8108ull;r->x[3]=(u)10ull;r->x[4]=s[0];JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,7);stuck();}stuck();}
u f25950(run*r,u at){enum{base=25950};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25953(run*r,u at){enum{base=25953};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f25955(run*r,u at){enum{base=25955};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25958(run*r,u at){enum{base=25958};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u a=v1,b=K(0);if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);x=r->x[0];}}s[1]=x;r->x[0]=s[0];CALL(M(K(2)+11),1,2);s[2]=r->x[0];{u a=s[1],b=K(3);if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=s[1],b=K(5);if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,4);x=r->x[0];}}v1=x;v1=v1;goto l3;
l1:;v1=s[1];goto l3;
l3:;r->x[0]=(u)18446744069414584320ull;r->x[1]=v1;r->x[2]=(u)4294967294ull;CALL(M(K(7)+11),3,5);s[3]=r->x[0];if(s[2]!=N){goto l4;}goto l5;
l4:;{u a=s[1],b=(u)8589934592ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l5;
l6:;{u a=s[2],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,7);x=r->x[0];}}v1=x;{u a=(u)368ull,b=v1;if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=N;r->x[2]=v1;r->x[3]=(u)0ull;r->x[4]=(u)0ull;r->x[5]=s[2];CALL(M(K(9)+11),6,9);r->x[0]=s[1];JUMP(M(K(10)+11),1);
l5:;if(s[3]!=N){goto l7;}goto l8;
l7:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)398ull;r->x[3]=(u)0ull;r->x[4]=s[0];CALL(M(K(11)+11),5,10);r->x[0]=s[1];JUMP(M(K(10)+11),1);
l8:;if(s[2]!=N){goto l9;}goto l10;
l9:;{u a=s[2],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,11);x=r->x[0];}}v1=x;{u a=(u)368ull,b=v1;if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=T;r->x[2]=v1;r->x[3]=(u)0ull;r->x[4]=(u)0ull;r->x[5]=s[2];CALL(M(K(9)+11),6,13);{u a=s[1],b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,14);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(10)+11),1,15);r->x[0]=s[1];r->x[1]=(u)18446744073709551552ull;CALL(M(K(12)+11),2,16);v1=r->x[0];r->x[0]=v1;JUMP(M(K(10)+11),1);
l10:;s[2]=(u)0ull;goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,17);}{u a=(u)16ull,b=s[0];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,18);x=r->x[0];}}v1=x;{u a=(u)6144ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,19);x=r->x[0];}}v1=x;{u a=(u)8ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,20);v1=s[3];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,21);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=N;r->x[2]=(u)398ull;r->x[3]=(u)0ull;r->x[4]=(u)30ull;r->x[5]=v1;CALL(M(K(16)+11),6,22);{u a=(u)18446744073709551552ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,23);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(12)+11),2,24);v1=r->x[0];{u a=v1,b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,25);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(10)+11),1,26);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,27);x=r->x[0];}}v1=x;s[2]=v1;goto l11;
l11:;{u a=s[2],b=(u)4ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,28);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l12;
l15:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,29);stuck();}stuck();}
u f25988(run*r,u at){enum{base=25988};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f25991(run*r,u at){enum{base=25991};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[4]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}s[3]=x;if(s[4]!=N){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l2;
l3:;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;{u a=(u)7808ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=T;r->x[2]=v1;r->x[3]=s[4];r->x[4]=s[2];JUMP(M(K(7)+11),5);
l2:;if(s[4]!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,7);{u a=(u)7808ull,b=s[3];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=T;r->x[2]=v1;r->x[3]=s[4];r->x[4]=s[1];JUMP(M(K(7)+11),5);
l5:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(8)+11),2,9);{u a=(u)224ull,b=s[3];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(9)+11),1,11);{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,12);stuck();}}s[1]=x;r->x[0]=(u)0ull;CALL(M(K(9)+11),1,13);r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,14);{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,15);stuck();}}v1=x;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,16);stuck();}}v2=x;{u a=v2,b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,17);v1=s[0];x=r->x[0];}}v2=x;{u a=v2,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,18);v1=s[0];x=r->x[0];}}v2=x;{u a=v2,b=v1,d=s[1];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[2]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(13)+11),3,19);v2=s[2];x=r->x[0];}}r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,20);stuck();}stuck();}
u f26012(run*r,u at){enum{base=26012};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26015(run*r,u at){enum{base=26015};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=(u)18446744069414584320ull;r->x[1]=s[2];r->x[2]=(u)4294967294ull;CALL(M(K(2)+11),3,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=(u)34ull;r->x[1]=s[2];CALL(M(K(3)+11),2,3);r->x[0]=s[0];r->x[1]=s[1];r->x[2]=(u)34ull;JUMP(M(K(4)+11),3);
l3:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];if(v1!=N){goto l7;}goto l6;
l7:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[3];r->x[4]=v1;r->x[5]=s[2];JUMP(M(K(6)+11),6);
l6:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,8);r->x[0]=(u)0ull;r->x[1]=s[0];r->x[2]=s[2];JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f26025(run*r,u at){enum{base=26025};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26028(run*r,u at){enum{base=26028};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=T;r->x[2]=(u)278ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26030(run*r,u at){enum{base=26030};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26033(run*r,u at){enum{base=26033};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)278ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26035(run*r,u at){enum{base=26035};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26038(run*r,u at){enum{base=26038};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)8046ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26040(run*r,u at){enum{base=26040};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26043(run*r,u at){enum{base=26043};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)8044ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26045(run*r,u at){enum{base=26045};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26048(run*r,u at){enum{base=26048};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=T;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26050(run*r,u at){enum{base=26050};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26053(run*r,u at){enum{base=26053};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26055(run*r,u at){enum{base=26055};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26058(run*r,u at){enum{base=26058};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26060(run*r,u at){enum{base=26060};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26063(run*r,u at){enum{base=26063};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=K(0);r->x[2]=(u)272ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(1)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f26065(run*r,u at){enum{base=26065};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26068(run*r,u at){enum{base=26068};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)278ull;r->x[3]=s[2];r->x[4]=s[0];r->x[5]=v1;r->x[6]=(u)0ull;r->x[7]=(u)0ull;JUMP(M(K(1)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f26073(run*r,u at){enum{base=26073};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26076(run*r,u at){enum{base=26076};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,3);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)274ull;r->x[3]=s[3];r->x[4]=s[4];r->x[5]=v1;r->x[6]=(u)0ull;r->x[7]=(u)0ull;JUMP(M(K(2)+11),8);
l2:;r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=(u)10ull;r->x[4]=s[0];CALL(M(K(3)+11),5,5);r->x[0]=s[1];CALL(M(K(1)+11),1,6);s[0]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,7);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)8108ull;r->x[3]=(u)10ull;r->x[4]=s[0];r->x[5]=v1;r->x[6]=(u)0ull;r->x[7]=(u)0ull;JUMP(M(K(2)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f26085(run*r,u at){enum{base=26085};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26088(run*r,u at){enum{base=26088};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(0)+11),3,1);{u a=s[2],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f26092(run*r,u at){enum{base=26092};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26095(run*r,u at){enum{base=26095};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(0)+11),3,1);{u a=s[2],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f26099(run*r,u at){enum{base=26099};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26102(run*r,u at){enum{base=26102};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];{u a=v1,b=(u)58ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l3;
l3:;r->x[0]=(u)170ull;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f26106(run*r,u at){enum{base=26106};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26109(run*r,u at){enum{base=26109};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];{u a=v1,b=(u)58ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l3;
l3:;r->x[0]=(u)186ull;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f26113(run*r,u at){enum{base=26113};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26116(run*r,u at){enum{base=26116};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];s[1]=r->x[3];r->x[0]=v1;r->x[1]=v2;r->x[2]=s[0];r->x[3]=(u)0ull;CALL(M(K(0)+11),4,1);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26119(run*r,u at){enum{base=26119};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26122(run*r,u at){enum{base=26122};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];r->x[0]=s[2];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,1);r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=(u)0ull;JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26125(run*r,u at){enum{base=26125};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26128(run*r,u at){enum{base=26128};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=s[0];r->x[2]=(u)0ull;CALL(M(K(0)+11),3,1);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=(u)16ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26131(run*r,u at){enum{base=26131};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26134(run*r,u at){enum{base=26134};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=s[0];r->x[2]=(u)0ull;CALL(M(K(0)+11),3,1);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=(u)16ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26137(run*r,u at){enum{base=26137};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26140(run*r,u at){enum{base=26140};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26142(run*r,u at){enum{base=26142};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26145(run*r,u at){enum{base=26145};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)10ull;r->x[1]=(u)34ull;r->x[2]=(u)34ull;r->x[3]=(u)18ull;CALL(M(K(0)+11),4,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)6ull;r->x[3]=(u)2ull;r->x[4]=(u)30ull;r->x[5]=(u)176ull;CALL(M(K(1)+11),6,2);r->x[0]=N;r->x[1]=N;r->x[2]=(u)396ull;r->x[3]=(u)0ull;r->x[4]=(u)2ull;r->x[5]=(u)0ull;CALL(M(K(1)+11),6,3);r->x[0]=(u)2ull;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f26150(run*r,u at){enum{base=26150};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26153(run*r,u at){enum{base=26153};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26155(run*r,u at){enum{base=26155};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26158(run*r,u at){enum{base=26158};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26160(run*r,u at){enum{base=26160};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26163(run*r,u at){enum{base=26163};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)86ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=N;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26165(run*r,u at){enum{base=26165};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26168(run*r,u at){enum{base=26168};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[0],b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=K(1);CALL(M(K(2)+11),1,3);goto l4;
l2:;goto l4;
l4:;r->x[0]=(u)86ull;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];r->x[4]=N;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f26173(run*r,u at){enum{base=26173};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26176(run*r,u at){enum{base=26176};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)70ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26178(run*r,u at){enum{base=26178};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26181(run*r,u at){enum{base=26181};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)22ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26183(run*r,u at){enum{base=26183};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26186(run*r,u at){enum{base=26186};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)102ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26188(run*r,u at){enum{base=26188};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26191(run*r,u at){enum{base=26191};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)0ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26194(run*r,u at){enum{base=26194};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26197(run*r,u at){enum{base=26197};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)10ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26200(run*r,u at){enum{base=26200};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26203(run*r,u at){enum{base=26203};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)118ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(1)+11),5);
l2:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)118ull;r->x[3]=(u)26ull;r->x[4]=(u)26ull;JUMP(M(K(3)+11),5);
l4:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)114ull;r->x[3]=v1;r->x[4]=s[0];JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f26209(run*r,u at){enum{base=26209};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26212(run*r,u at){enum{base=26212};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26214(run*r,u at){enum{base=26214};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26217(run*r,u at){enum{base=26217};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)118ull;r->x[3]=(u)8ull;r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26219(run*r,u at){enum{base=26219};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26222(run*r,u at){enum{base=26222};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)86ull;r->x[3]=(u)8ull;r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26224(run*r,u at){enum{base=26224};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26227(run*r,u at){enum{base=26227};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26229(run*r,u at){enum{base=26229};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26232(run*r,u at){enum{base=26232};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)10ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26234(run*r,u at){enum{base=26234};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26237(run*r,u at){enum{base=26237};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26239(run*r,u at){enum{base=26239};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26242(run*r,u at){enum{base=26242};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26244(run*r,u at){enum{base=26244};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26247(run*r,u at){enum{base=26247};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)10ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26249(run*r,u at){enum{base=26249};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26252(run*r,u at){enum{base=26252};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26254(run*r,u at){enum{base=26254};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26257(run*r,u at){enum{base=26257};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l3;
l2:;goto l3;
l3:;r->x[0]=(u)14ull;r->x[1]=s[0];r->x[2]=s[2];r->x[3]=(u)2ull;CALL(M(K(3)+11),4,3);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f26262(run*r,u at){enum{base=26262};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26265(run*r,u at){enum{base=26265};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[2];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,4);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(0)+11),1,5);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[3];r->x[4]=s[4];r->x[5]=v1;r->x[6]=(u)4ull;r->x[7]=(u)0ull;JUMP(M(K(2)+11),8);
l2:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=K(4);CALL(M(K(5)+11),1,7);goto l6;
l5:;goto l6;
l6:;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=s[2];r->x[3]=(u)4ull;CALL(M(K(6)+11),4,8);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f26275(run*r,u at){enum{base=26275};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26278(run*r,u at){enum{base=26278};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[3]=r->x[0];{u a=s[2],b=(u)64ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)278ull;r->x[3]=s[3];r->x[4]=s[1];JUMP(M(K(2)+11),5);
l2:;{u a=s[2],b=(u)16ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)8044ull;r->x[3]=s[3];r->x[4]=s[1];JUMP(M(K(2)+11),5);
l4:;{u a=s[2],b=(u)64ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)278ull;r->x[3]=s[3];r->x[4]=s[1];CALL(M(K(2)+11),5,5);r->x[0]=(u)2ull;r->x[1]=s[2];CALL(M(K(4)+11),2,6);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=N;JUMP(M(K(6)+11),4);
l6:;r->x[0]=K(7);JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f26287(run*r,u at){enum{base=26287};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26290(run*r,u at){enum{base=26290};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=(u)10ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=s[1];CALL(M(K(0)+11),4,1);{u a=s[1],b=s[2];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=(u)128ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[2];JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f26295(run*r,u at){enum{base=26295};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26298(run*r,u at){enum{base=26298};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(1)+11),2,2);v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f26303(run*r,u at){enum{base=26303};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26306(run*r,u at){enum{base=26306};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=N;r->x[1]=K(1);r->x[2]=(u)492ull;r->x[3]=(u)0ull;r->x[4]=s[0];CALL(M(K(2)+11),5,2);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(5)+11),1);
l1:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)494ull;r->x[3]=(u)0ull;r->x[4]=s[0];CALL(M(K(2)+11),5,5);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(3)+11),2,6);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f26315(run*r,u at){enum{base=26315};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26318(run*r,u at){enum{base=26318};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)2ull;r->x[1]=s[0];r->x[2]=(u)2ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26321(run*r,u at){enum{base=26321};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26324(run*r,u at){enum{base=26324};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[0],b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[1];JUMP(M(K(1)+11),3);
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)8030ull;r->x[3]=v1;r->x[4]=s[2];JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f26330(run*r,u at){enum{base=26330};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26333(run*r,u at){enum{base=26333};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=N;r->x[1]=T;r->x[2]=(u)8030ull;r->x[3]=(u)0ull;r->x[4]=v1;CALL(M(K(0)+11),5,1);r->x[0]=(u)12ull;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26336(run*r,u at){enum{base=26336};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26339(run*r,u at){enum{base=26339};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];s[1]=r->x[3];r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)494ull;r->x[3]=(u)6ull;r->x[4]=s[0];CALL(M(K(1)+11),5,2);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f26343(run*r,u at){enum{base=26343};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26346(run*r,u at){enum{base=26346};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=T;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26348(run*r,u at){enum{base=26348};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26351(run*r,u at){enum{base=26351};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=N;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26353(run*r,u at){enum{base=26353};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26356(run*r,u at){enum{base=26356};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)34ull;r->x[1]=(u)18446744073709551614ull;CALL(M(K(0)+11),2,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8058ull;r->x[3]=(u)0ull;r->x[4]=(u)0ull;CALL(M(K(1)+11),5,2);r->x[0]=N;r->x[1]=T;r->x[2]=(u)7816ull;r->x[3]=(u)0ull;r->x[4]=(u)2ull;CALL(M(K(1)+11),5,3);r->x[0]=(u)0ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f26361(run*r,u at){enum{base=26361};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26364(run*r,u at){enum{base=26364};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=(u)46ull;r->x[1]=s[0];CALL(M(K(1)+11),2,2);{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[0]=(u)6ull;goto l3;
l3:;r->x[0]=(u)480ull;CALL(M(K(3)+11),1,3);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8034ull;r->x[3]=s[0];r->x[4]=(u)2ull;r->x[5]=(u)0ull;JUMP(M(K(4)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f26369(run*r,u at){enum{base=26369};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)7856ull;r->x[1]=(u)7864ull;r->x[2]=(u)7858ull;r->x[3]=(u)7868ull;CALL(M(K(2)+11),4,2);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f26373(run*r,u at){enum{base=26373};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26376(run*r,u at){enum{base=26376};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)486ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26378(run*r,u at){enum{base=26378};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26381(run*r,u at){enum{base=26381};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)484ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26383(run*r,u at){enum{base=26383};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26386(run*r,u at){enum{base=26386};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7712ull;r->x[3]=s[2];r->x[4]=v1;r->x[5]=s[1];JUMP(M(K(2)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f26390(run*r,u at){enum{base=26390};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26393(run*r,u at){enum{base=26393};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7714ull;r->x[3]=s[2];r->x[4]=v1;r->x[5]=s[1];JUMP(M(K(2)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f26397(run*r,u at){enum{base=26397};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26400(run*r,u at){enum{base=26400};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)62ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)7854ull;r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(2)+11),5);
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)7900ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f26406(run*r,u at){enum{base=26406};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26409(run*r,u at){enum{base=26409};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f26413(run*r,u at){enum{base=26413};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26416(run*r,u at){enum{base=26416};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=T;r->x[2]=(u)7764ull;r->x[3]=v1;r->x[4]=s[0];JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26419(run*r,u at){enum{base=26419};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26422(run*r,u at){enum{base=26422};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=T;r->x[2]=(u)7764ull;r->x[3]=v1;r->x[4]=s[0];JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f26425(run*r,u at){enum{base=26425};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26428(run*r,u at){enum{base=26428};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=T;r->x[2]=(u)7768ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f26432(run*r,u at){enum{base=26432};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26435(run*r,u at){enum{base=26435};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=T;r->x[2]=(u)7770ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f26439(run*r,u at){enum{base=26439};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26442(run*r,u at){enum{base=26442};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=T;r->x[2]=(u)7768ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f26446(run*r,u at){enum{base=26446};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26449(run*r,u at){enum{base=26449};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7860ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f26453(run*r,u at){enum{base=26453};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26456(run*r,u at){enum{base=26456};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7860ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f26460(run*r,u at){enum{base=26460};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f26463(run*r,u at){enum{base=26463};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;v1=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[4]=x+7;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}}r->x[0]=(u)0ull;r->x[1]=(u)2ull;CALL(r->f,2,4);r->x[0]=(u)30ull;CALL(M(K(5)+11),1,5);r->x[0]=(u)276ull;CALL(M(K(5)+11),1,6);r->x[0]=s[3];CALL(M(K(6)+11),1,7);r->x[0]=(u)0ull;r->x[1]=s[2];r->x[2]=s[3];JUMP(M(K(7)+11),3);
l3:;{u a=s[1],b=(u)8ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}}r->x[0]=(u)2ull;r->x[1]=(u)0ull;CALL(r->f,2,10);goto l6;
l5:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}}r->x[0]=(u)0ull;r->x[1]=(u)2ull;CALL(r->f,2,12);goto l6;
l6:;r->x[0]=(u)16ull;r->x[1]=s[2];r->x[2]=s[3];JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,13);stuck();}stuck();}
u f26477(run*r,u at){enum{base=26477};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);if(v1!=N){goto l1;}goto l2;
l1:;v1=(u)204ull;goto l3;
l2:;v1=N;goto l3;
l3:;r->x[0]=v1;r->x[1]=N;r->x[2]=(u)7772ull;r->x[3]=v2;r->x[4]=v3;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26479(run*r,u at){enum{base=26479};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f26482(run*r,u at){enum{base=26482};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f26484(run*r,u at){enum{base=26484};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26488(run*r,u at){enum{base=26488};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=K(4);JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f26494(run*r,u at){enum{base=26494};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26498(run*r,u at){enum{base=26498};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=K(4);JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f26504(run*r,u at){enum{base=26504};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26508(run*r,u at){enum{base=26508};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f26516(run*r,u at){enum{base=26516};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26520(run*r,u at){enum{base=26520};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f26530(run*r,u at){enum{base=26530};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26534(run*r,u at){enum{base=26534};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f26542(run*r,u at){enum{base=26542};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26546(run*r,u at){enum{base=26546};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f26554(run*r,u at){enum{base=26554};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26558(run*r,u at){enum{base=26558};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=(u)32ull;r->x[2]=K(4);CALL(M(K(5)+11),3,7);r->x[0]=s[1];CALL(M(K(6)+11),1,8);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(6)+11),1,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);CALL(M(K(10)+11),5,10);r->x[0]=s[0];r->x[1]=K(11);JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,11);stuck();}stuck();}
u f26570(run*r,u at){enum{base=26570};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26574(run*r,u at){enum{base=26574};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);r->x[5]=K(6);JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f26582(run*r,u at){enum{base=26582};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26586(run*r,u at){enum{base=26586};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);r->x[5]=K(6);JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f26594(run*r,u at){enum{base=26594};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26598(run*r,u at){enum{base=26598};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);r->x[5]=K(6);JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f26606(run*r,u at){enum{base=26606};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26610(run*r,u at){enum{base=26610};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);CALL(M(K(8)+11),4,7);r->x[0]=s[0];r->x[1]=K(9);JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f26619(run*r,u at){enum{base=26619};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26623(run*r,u at){enum{base=26623};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);CALL(M(K(8)+11),4,7);r->x[0]=s[0];r->x[1]=K(9);JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f26632(run*r,u at){enum{base=26632};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26636(run*r,u at){enum{base=26636};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(4)+11),2,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=K(5);r->x[4]=K(6);r->x[5]=K(7);JUMP(M(K(8)+11),6);
l8:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(9)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(2)+11),2,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(5);r->x[2]=v1;r->x[3]=K(10);CALL(M(K(11)+11),4,11);r->x[0]=s[0];r->x[1]=K(12);JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,12);stuck();}stuck();}
u f26649(run*r,u at){enum{base=26649};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26653(run*r,u at){enum{base=26653};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f26661(run*r,u at){enum{base=26661};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26665(run*r,u at){enum{base=26665};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f26673(run*r,u at){enum{base=26673};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26677(run*r,u at){enum{base=26677};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f26685(run*r,u at){enum{base=26685};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26689(run*r,u at){enum{base=26689};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f26697(run*r,u at){enum{base=26697};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26701(run*r,u at){enum{base=26701};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f26709(run*r,u at){enum{base=26709};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26713(run*r,u at){enum{base=26713};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f26721(run*r,u at){enum{base=26721};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26725(run*r,u at){enum{base=26725};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(5);r->x[2]=v1;r->x[3]=K(6);CALL(M(K(7)+11),4,7);r->x[0]=s[0];r->x[1]=K(8);JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f26734(run*r,u at){enum{base=26734};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26738(run*r,u at){enum{base=26738};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f26746(run*r,u at){enum{base=26746};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26750(run*r,u at){enum{base=26750};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=s[1];r->x[1]=(u)16ull;CALL(M(K(4)+11),2,5);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;r->x[2]=K(7);CALL(M(K(8)+11),3,7);r->x[0]=s[1];CALL(M(K(5)+11),1,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(9);CALL(M(K(10)+11),3,9);r->x[0]=K(11);CALL(M(K(8)+11),1,10);goto l9;
l9:;r->x[0]=s[1];CALL(M(K(5)+11),1,11);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f26763(run*r,u at){enum{base=26763};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26767(run*r,u at){enum{base=26767};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[3]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(5)+11),1,10);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,11);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,12);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,13);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=K(9);r->x[3]=s[1];r->x[4]=K(10);r->x[5]=v1;r->x[6]=K(11);CALL(M(K(2)+11),7,14);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,15);stuck();}stuck();}
u f26783(run*r,u at){enum{base=26783};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26787(run*r,u at){enum{base=26787};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f26797(run*r,u at){enum{base=26797};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26801(run*r,u at){enum{base=26801};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f26808(run*r,u at){enum{base=26808};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26812(run*r,u at){enum{base=26812};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f26819(run*r,u at){enum{base=26819};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26823(run*r,u at){enum{base=26823};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f26830(run*r,u at){enum{base=26830};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26834(run*r,u at){enum{base=26834};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f26841(run*r,u at){enum{base=26841};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26845(run*r,u at){enum{base=26845};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f26852(run*r,u at){enum{base=26852};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26856(run*r,u at){enum{base=26856};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);r->x[6]=K(9);JUMP(M(K(10)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,6);stuck();}stuck();}
u f26863(run*r,u at){enum{base=26863};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26867(run*r,u at){enum{base=26867};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);r->x[5]=K(8);JUMP(M(K(9)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f26874(run*r,u at){enum{base=26874};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26878(run*r,u at){enum{base=26878};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);JUMP(M(K(9)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f26888(run*r,u at){enum{base=26888};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26892(run*r,u at){enum{base=26892};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f26902(run*r,u at){enum{base=26902};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26906(run*r,u at){enum{base=26906};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);r->x[6]=K(9);JUMP(M(K(10)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f26916(run*r,u at){enum{base=26916};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26920(run*r,u at){enum{base=26920};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);r->x[6]=K(9);JUMP(M(K(10)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f26930(run*r,u at){enum{base=26930};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26934(run*r,u at){enum{base=26934};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[1];r->x[1]=(u)59282ull;CALL(M(K(4)+11),2,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=s[2];r->x[1]=(u)59282ull;CALL(M(K(4)+11),2,8);v1=r->x[0];if(v1!=N){goto l7;}goto l9;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,9);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,10);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[3];r->x[2]=K(7);r->x[3]=v1;r->x[4]=K(8);JUMP(M(K(9)+11),5);
l9:;r->x[0]=s[1];CALL(M(K(5)+11),1,11);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,12);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(2)+11),2,13);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(10);r->x[2]=v1;r->x[3]=K(11);CALL(M(K(12)+11),4,14);r->x[0]=K(13);JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,15);stuck();}stuck();}
u f26950(run*r,u at){enum{base=26950};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26954(run*r,u at){enum{base=26954};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(5);r->x[2]=v1;r->x[3]=K(6);CALL(M(K(7)+11),4,7);r->x[0]=K(8);JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f26963(run*r,u at){enum{base=26963};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26967(run*r,u at){enum{base=26967};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f26975(run*r,u at){enum{base=26975};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26979(run*r,u at){enum{base=26979};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f26987(run*r,u at){enum{base=26987};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f26991(run*r,u at){enum{base=26991};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(2)+11),3,12);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(5);r->x[2]=v1;r->x[3]=K(6);JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,13);stuck();}stuck();}
u f27005(run*r,u at){enum{base=27005};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27009(run*r,u at){enum{base=27009};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[2];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f27021(run*r,u at){enum{base=27021};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27025(run*r,u at){enum{base=27025};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[2];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f27037(run*r,u at){enum{base=27037};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27041(run*r,u at){enum{base=27041};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[2];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f27053(run*r,u at){enum{base=27053};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27057(run*r,u at){enum{base=27057};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[2];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f27069(run*r,u at){enum{base=27069};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27073(run*r,u at){enum{base=27073};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[2];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f27085(run*r,u at){enum{base=27085};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27089(run*r,u at){enum{base=27089};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,11);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,12);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,13);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(4)+11),1,14);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,15);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[5];r->x[2]=K(8);r->x[3]=s[2];r->x[4]=K(9);r->x[5]=s[3];r->x[6]=K(10);r->x[7]=v1;s[0]=K(11);CALL(M(K(2)+11),9,16);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,17);stuck();}stuck();}
u f27107(run*r,u at){enum{base=27107};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27111(run*r,u at){enum{base=27111};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,11);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,12);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,13);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(4)+11),1,14);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,15);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);r->x[5]=s[5];r->x[6]=K(10);r->x[7]=s[2];s[0]=K(11);CALL(M(K(2)+11),9,16);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,17);stuck();}stuck();}
u f27129(run*r,u at){enum{base=27129};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27133(run*r,u at){enum{base=27133};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f27141(run*r,u at){enum{base=27141};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27145(run*r,u at){enum{base=27145};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f27153(run*r,u at){enum{base=27153};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27157(run*r,u at){enum{base=27157};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(7);r->x[2]=v1;CALL(M(K(2)+11),3,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f27169(run*r,u at){enum{base=27169};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27173(run*r,u at){enum{base=27173};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f27181(run*r,u at){enum{base=27181};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27185(run*r,u at){enum{base=27185};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f27193(run*r,u at){enum{base=27193};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27197(run*r,u at){enum{base=27197};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(7);r->x[2]=v1;CALL(M(K(2)+11),3,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f27209(run*r,u at){enum{base=27209};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27213(run*r,u at){enum{base=27213};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f27224(run*r,u at){enum{base=27224};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27228(run*r,u at){enum{base=27228};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f27239(run*r,u at){enum{base=27239};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27243(run*r,u at){enum{base=27243};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=K(8);r->x[3]=s[1];CALL(M(K(2)+11),4,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f27255(run*r,u at){enum{base=27255};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27259(run*r,u at){enum{base=27259};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(7);r->x[2]=v1;r->x[3]=K(8);CALL(M(K(2)+11),4,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f27271(run*r,u at){enum{base=27271};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27275(run*r,u at){enum{base=27275};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(7);r->x[2]=v1;r->x[3]=K(8);CALL(M(K(2)+11),4,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f27287(run*r,u at){enum{base=27287};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27291(run*r,u at){enum{base=27291};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[2];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f27303(run*r,u at){enum{base=27303};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27307(run*r,u at){enum{base=27307};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f27318(run*r,u at){enum{base=27318};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27322(run*r,u at){enum{base=27322};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f27333(run*r,u at){enum{base=27333};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27337(run*r,u at){enum{base=27337};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f27348(run*r,u at){enum{base=27348};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27352(run*r,u at){enum{base=27352};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);CALL(M(K(2)+11),5,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f27363(run*r,u at){enum{base=27363};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27367(run*r,u at){enum{base=27367};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=s[2];r->x[3]=K(6);r->x[4]=v1;r->x[5]=K(7);r->x[6]=v1;CALL(M(K(2)+11),7,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f27378(run*r,u at){enum{base=27378};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27382(run*r,u at){enum{base=27382};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=K(8);CALL(M(K(2)+11),3,7);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f27391(run*r,u at){enum{base=27391};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27395(run*r,u at){enum{base=27395};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f27403(run*r,u at){enum{base=27403};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27407(run*r,u at){enum{base=27407};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f27415(run*r,u at){enum{base=27415};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27419(run*r,u at){enum{base=27419};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f27427(run*r,u at){enum{base=27427};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27431(run*r,u at){enum{base=27431};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f27439(run*r,u at){enum{base=27439};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27443(run*r,u at){enum{base=27443};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f27451(run*r,u at){enum{base=27451};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27455(run*r,u at){enum{base=27455};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f27463(run*r,u at){enum{base=27463};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27467(run*r,u at){enum{base=27467};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=K(8);CALL(M(K(2)+11),3,7);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f27476(run*r,u at){enum{base=27476};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27480(run*r,u at){enum{base=27480};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l5;
l5:;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l6;
l6:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f27485(run*r,u at){enum{base=27485};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27489(run*r,u at){enum{base=27489};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l5;
l5:;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l6;
l6:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f27494(run*r,u at){enum{base=27494};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27498(run*r,u at){enum{base=27498};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l5;
l5:;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l6;
l6:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f27503(run*r,u at){enum{base=27503};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27507(run*r,u at){enum{base=27507};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l5;
l5:;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l6;
l6:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f27512(run*r,u at){enum{base=27512};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27516(run*r,u at){enum{base=27516};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f27524(run*r,u at){enum{base=27524};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27528(run*r,u at){enum{base=27528};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f27536(run*r,u at){enum{base=27536};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27540(run*r,u at){enum{base=27540};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,12);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[2];r->x[2]=K(8);r->x[3]=s[0];r->x[4]=K(9);r->x[5]=v1;r->x[6]=K(10);JUMP(M(K(11)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f27554(run*r,u at){enum{base=27554};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27558(run*r,u at){enum{base=27558};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,12);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);r->x[5]=s[2];r->x[6]=K(10);JUMP(M(K(11)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f27572(run*r,u at){enum{base=27572};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27576(run*r,u at){enum{base=27576};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,12);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(2)+11),3,13);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=K(8);r->x[3]=s[1];r->x[4]=K(9);r->x[5]=v1;r->x[6]=K(10);JUMP(M(K(11)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f27591(run*r,u at){enum{base=27591};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27595(run*r,u at){enum{base=27595};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,12);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(2)+11),3,13);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=K(8);r->x[3]=s[1];r->x[4]=K(9);r->x[5]=v1;r->x[6]=K(10);JUMP(M(K(11)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f27610(run*r,u at){enum{base=27610};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27614(run*r,u at){enum{base=27614};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,12);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(2)+11),3,13);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=K(8);r->x[3]=s[1];r->x[4]=K(9);r->x[5]=v1;r->x[6]=K(10);JUMP(M(K(11)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f27629(run*r,u at){enum{base=27629};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27633(run*r,u at){enum{base=27633};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,12);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(2)+11),3,13);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=K(8);r->x[3]=s[1];r->x[4]=K(9);r->x[5]=v1;r->x[6]=K(10);JUMP(M(K(11)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f27648(run*r,u at){enum{base=27648};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27652(run*r,u at){enum{base=27652};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=K(8);r->x[3]=s[1];r->x[4]=K(9);JUMP(M(K(10)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f27663(run*r,u at){enum{base=27663};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27667(run*r,u at){enum{base=27667};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f27674(run*r,u at){enum{base=27674};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27678(run*r,u at){enum{base=27678};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);s[0]=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);JUMP(M(K(10)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f27689(run*r,u at){enum{base=27689};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27693(run*r,u at){enum{base=27693};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);s[0]=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);CALL(M(K(2)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);JUMP(M(K(10)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f27704(run*r,u at){enum{base=27704};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27708(run*r,u at){enum{base=27708};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);r->x[3]=s[1];r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f27718(run*r,u at){enum{base=27718};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27722(run*r,u at){enum{base=27722};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[0];r->x[2]=K(6);r->x[3]=s[2];r->x[4]=K(7);r->x[5]=v1;r->x[6]=K(8);JUMP(M(K(9)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f27735(run*r,u at){enum{base=27735};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27739(run*r,u at){enum{base=27739};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f27746(run*r,u at){enum{base=27746};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27750(run*r,u at){enum{base=27750};u v1,v2;BEGIN(48)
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
u f27769(run*r,u at){enum{base=27769};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27773(run*r,u at){enum{base=27773};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l5;
l5:;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l6;
l6:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);r->x[0]=s[0];r->x[1]=K(4);r->x[2]=N;CALL(M(K(5)+11),3,4);r->x[0]=K(6);JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f27779(run*r,u at){enum{base=27779};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27783(run*r,u at){enum{base=27783};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(2)+11),2,8);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[3];r->x[2]=v1;CALL(M(K(6)+11),3,10);r->x[0]=s[2];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=K(8);CALL(M(K(9)+11),3,12);r->x[0]=s[0];r->x[1]=K(10);JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f27797(run*r,u at){enum{base=27797};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27801(run*r,u at){enum{base=27801};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,11);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,12);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,13);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(4)+11),1,14);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[5];r->x[2]=K(6);r->x[3]=s[2];r->x[4]=K(7);r->x[5]=s[3];r->x[6]=K(8);r->x[7]=v1;s[0]=K(9);CALL(M(K(10)+11),9,15);r->x[0]=s[1];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,16);stuck();}stuck();}
u f27818(run*r,u at){enum{base=27818};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f27822(run*r,u at){enum{base=27822};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[3];r->x[2]=K(6);r->x[3]=s[1];r->x[4]=K(7);r->x[5]=v1;r->x[6]=K(8);CALL(M(K(9)+11),7,12);r->x[0]=s[0];JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f27836(run*r,u at){enum{base=27836};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27839(run*r,u at){enum{base=27839};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27842(run*r,u at){enum{base=27842};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27845(run*r,u at){enum{base=27845};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27848(run*r,u at){enum{base=27848};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27851(run*r,u at){enum{base=27851};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27854(run*r,u at){enum{base=27854};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27857(run*r,u at){enum{base=27857};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27860(run*r,u at){enum{base=27860};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27863(run*r,u at){enum{base=27863};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27866(run*r,u at){enum{base=27866};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f27869(run*r,u at){enum{base=27869};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;CALL(M(K(2)+11),0,2);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f27873(run*r,u at){enum{base=27873};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(0);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f27880(run*r,u at){enum{base=27880};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f27885(run*r,u at){enum{base=27885};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);v1=K(2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,6);s[3]=r->x[0];r->x[0]=K(4);r->x[1]=K(5);CALL(M(K(0)+11),2,7);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}s[0]=M(v1+7);r->x[0]=K(6);CALL(M(K(0)+11),1,10);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[0];r->x[2]=v1;CALL(M(K(7)+11),3,11);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=K(10);r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f27899(run*r,u at){enum{base=27899};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f27902(run*r,u at){enum{base=27902};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f27907(run*r,u at){enum{base=27907};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);v1=K(2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,6);s[3]=r->x[0];r->x[0]=K(4);CALL(M(K(0)+11),1,7);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,10);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,11);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=K(8);r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,12);stuck();}stuck();}
u f27920(run*r,u at){enum{base=27920};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f27923(run*r,u at){enum{base=27923};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f27928(run*r,u at){enum{base=27928};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);v1=K(2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,6);s[3]=r->x[0];r->x[0]=K(0);CALL(M(K(0)+11),1,7);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,10);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;CALL(M(K(0)+11),3,11);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=K(9);r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,13);stuck();}stuck();}
u f27942(run*r,u at){enum{base=27942};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f27945(run*r,u at){enum{base=27945};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(0)+11),2,11);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,13);s[1]=r->x[0];r->x[0]=K(8);CALL(M(K(0)+11),1,14);s[4]=r->x[0];r->x[0]=K(9);r->x[1]=K(8);CALL(M(K(0)+11),2,15);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(0)+11),2,16);s[5]=r->x[0];r->x[0]=K(11);r->x[1]=K(8);CALL(M(K(0)+11),2,17);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(0)+11),2,18);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,19);s[6]=r->x[0];r->x[0]=K(9);r->x[1]=K(12);CALL(M(K(0)+11),2,20);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(0)+11),2,21);s[7]=r->x[0];v1=K(13);r->x[0]=v1;r->x[1]=s[3];CALL(M(K(14)+11),2,22);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(0)+11),2,23);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(16)+11),2,24);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[6];r->x[2]=s[7];r->x[3]=v1;CALL(M(K(0)+11),4,25);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,26);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;CALL(M(K(0)+11),2,27);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,28);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,29);stuck();}stuck();}
u f27975(run*r,u at){enum{base=27975};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f27977(run*r,u at){enum{base=27977};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(0)+11),2,8);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,10);s[1]=r->x[0];r->x[0]=K(8);r->x[1]=s[2];CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,12);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f27992(run*r,u at){enum{base=27992};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f27997(run*r,u at){enum{base=27997};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);v1=K(2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,6);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(0)+11),2,7);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}s[0]=M(v1+7);r->x[0]=K(5);r->x[1]=(u)32ull;CALL(M(K(0)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,11);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[0];r->x[2]=v1;CALL(M(K(6)+11),3,12);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=K(8);r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f28011(run*r,u at){enum{base=28011};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f28014(run*r,u at){enum{base=28014};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28019(run*r,u at){enum{base=28019};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);r->x[2]=K(4);CALL(M(K(0)+11),3,2);s[2]=r->x[0];r->x[0]=K(5);r->x[1]=K(2);CALL(M(K(0)+11),2,3);v1=r->x[0];r->x[0]=K(2);r->x[1]=v1;CALL(M(K(0)+11),2,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,5);s[3]=r->x[0];r->x[0]=K(6);r->x[1]=K(7);CALL(M(K(0)+11),2,6);s[4]=r->x[0];r->x[0]=K(8);r->x[1]=(u)46ull;r->x[2]=K(2);r->x[3]=(u)2ull;CALL(M(K(0)+11),4,7);s[5]=r->x[0];r->x[0]=K(9);r->x[1]=K(10);r->x[2]=N;CALL(M(K(0)+11),3,8);s[6]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)46ull;r->x[2]=K(6);r->x[3]=K(7);CALL(M(K(0)+11),4,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=s[6];r->x[4]=v1;CALL(M(K(0)+11),5,12);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=K(13);r->x[1]=K(3);r->x[2]=K(4);r->x[3]=v1;CALL(M(K(0)+11),4,14);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,15);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=K(16);r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,16);stuck();}stuck();}
u f28036(run*r,u at){enum{base=28036};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28041(run*r,u at){enum{base=28041};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(0)+11),2,2);s[2]=r->x[0];r->x[0]=K(4);r->x[1]=K(5);CALL(M(K(0)+11),2,3);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;r->x[2]=K(4);r->x[3]=K(5);CALL(M(K(0)+11),4,6);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,8);v1=r->x[0];r->x[0]=K(8);r->x[1]=K(2);r->x[2]=K(3);r->x[3]=v1;CALL(M(K(0)+11),4,9);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=K(10);r->x[3]=s[2];r->x[4]=v1;CALL(M(K(0)+11),5,10);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[0]=M(v1+7);r->x[0]=K(11);r->x[1]=(u)32ull;CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,14);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,15);stuck();}stuck();}
u f28057(run*r,u at){enum{base=28057};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;CALL(M(K(6)+11),0,6);s[0]=r->x[0];r->x[0]=K(7);r->x[1]=K(8);CALL(M(K(0)+11),2,7);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,8);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,9);s[2]=r->x[0];r->x[0]=K(9);r->x[1]=s[0];r->x[2]=s[1];CALL(M(K(0)+11),3,10);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=K(8);r->x[2]=s[0];CALL(M(K(0)+11),3,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[2];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f28070(run*r,u at){enum{base=28070};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(0)+11),2,11);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,13);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(0)+11),2,14);s[1]=r->x[0];r->x[0]=s[2];r->x[1]=K(9);CALL(M(K(10)+11),2,15);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;s[4]=K(11);goto l12;
l11:;s[4]=K(12);goto l12;
l12:;r->x[0]=K(13);r->x[1]=K(14);CALL(M(K(0)+11),2,16);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(0)+11),2,17);s[5]=r->x[0];r->x[0]=K(16);r->x[1]=K(14);CALL(M(K(0)+11),2,18);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;CALL(M(K(0)+11),2,19);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,20);s[6]=r->x[0];r->x[0]=K(13);r->x[1]=K(17);CALL(M(K(0)+11),2,21);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(0)+11),2,22);s[7]=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(18)+11),1,23);goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;v1=x+1;l14:x=r->room+48;if(x>BLOCK(2)){s[8]=v1;r->x[0]=(u)96ull;CALL(M(K(18)+11),1,24);v1=s[8];goto l14;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(19);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->x[1]=s[3];CALL(M(K(20)+11),2,25);v1=r->x[0];r->x[0]=K(21);r->x[1]=v1;CALL(M(K(0)+11),2,26);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(22)+11),2,27);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[6];r->x[2]=s[7];r->x[3]=v1;CALL(M(K(0)+11),4,28);v1=r->x[0];r->x[0]=K(24);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,29);v1=r->x[0];r->x[0]=K(25);r->x[1]=v1;CALL(M(K(0)+11),2,30);v1=r->x[0];r->x[0]=K(26);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,31);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,32);stuck();}stuck();}
u f28103(run*r,u at){enum{base=28103};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[1]=r->x[0];v2=M(v1+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;v1=M(v1+33);STORE(v2,v1-1);r->x[0]=K(1);r->x[1]=v2;r->x[2]=K(2);CALL(M(K(3)+11),3,2);v2=r->x[0];r->x[0]=s[1];r->x[1]=v2;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f28107(run*r,u at){enum{base=28107};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28112(run*r,u at){enum{base=28112};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);r->x[2]=K(4);CALL(M(K(0)+11),3,2);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(2);r->x[3]=K(3);r->x[4]=K(4);CALL(M(K(0)+11),5,5);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f28119(run*r,u at){enum{base=28119};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28124(run*r,u at){enum{base=28124};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(0)+11),2,2);s[1]=r->x[0];r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(0)+11),2,3);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,4);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v2-1);if(v2!=N){goto l1;}goto l2;
l1:;v2=v2;goto l3;
l2:;v2=s[0];goto l3;
l3:;r->x[0]=K(5);r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,10);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,12);stuck();}stuck();}
u f28137(run*r,u at){enum{base=28137};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,7);s[1]=r->x[0];r->x[0]=K(7);r->x[1]=K(6);CALL(M(K(0)+11),2,8);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=K(6);CALL(M(K(0)+11),2,9);s[2]=r->x[0];r->x[0]=K(9);r->x[1]=K(10);CALL(M(K(0)+11),2,10);s[3]=r->x[0];r->x[0]=K(11);r->x[1]=K(6);CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[0];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(0)+11),4,13);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,14);stuck();}stuck();}
u f28152(run*r,u at){enum{base=28152};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28157(run*r,u at){enum{base=28157};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;v1=K(3);goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(v2-1);if(v2!=N){goto l4;}goto l5;
l4:;v2=v2;goto l6;
l5:;v2=K(4);goto l6;
l6:;r->x[0]=K(5);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;r->x[4]=v2;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f28166(run*r,u at){enum{base=28166};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l10;}goto l11;
l10:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[0]-1);s[4]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,12);v1=r->x[0];s[4]=v1;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(s[0]+7);v2=v1;goto l13;
l14:;if(r->sp<BLOCK(1)){s[5]=v2;s[0]=v1;CALL(M(K(5)+11),0,14);v2=s[5];v1=s[0];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v3=M(v2-1);c=v3==K(6);if(c){goto l15;}goto l16;
l15:;v2=v2;goto l17;
l16:;goto l18;
l18:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v3=M(v3+7);v2=v3;goto l13;
l13:;c=(v2&15)==1&&v2!=N;if(c){goto l19;}goto l20;
l20:;goto l21;
l19:;goto l14;
l21:;v2=N;goto l17;
l17:;if(v2!=N){goto l22;}goto l23;
l22:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}v2=M(v2-1);s[5]=v2;goto l24;
l23:;s[5]=N;goto l24;
l24:;v2=v1;goto l25;
l26:;if(r->sp<BLOCK(1)){s[6]=v2;s[0]=v1;CALL(M(K(5)+11),0,20);v2=s[6];v1=s[0];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v3=M(v2-1);c=v3==K(7);if(c){goto l27;}goto l28;
l27:;v2=v2;goto l29;
l28:;goto l30;
l30:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,22);stuck();}v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,23);stuck();}v3=M(v3+7);v2=v3;goto l25;
l25:;c=(v2&15)==1&&v2!=N;if(c){goto l31;}goto l32;
l32:;goto l33;
l31:;goto l26;
l33:;v2=N;goto l29;
l29:;if(v2!=N){goto l34;}goto l35;
l34:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}v2=M(v2-1);s[6]=v2;goto l36;
l35:;s[6]=N;goto l36;
l36:;v1=v1;goto l37;
l38:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(5)+11),0,26);v1=s[0];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,27);stuck();}v2=M(v1-1);c=v2==K(8);if(c){goto l39;}goto l40;
l39:;v1=v1;goto l41;
l40:;goto l42;
l42:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,28);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,29);stuck();}v2=M(v2+7);v1=v2;goto l37;
l37:;c=(v1&15)==1&&v1!=N;if(c){goto l43;}goto l44;
l44:;goto l45;
l43:;goto l38;
l45:;v1=N;goto l41;
l41:;if(v1!=N){goto l46;}goto l47;
l46:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,30);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,31);stuck();}v1=M(v1-1);s[0]=v1;goto l48;
l47:;s[0]=(u)0ull;goto l48;
l48:;r->x[0]=K(9);r->x[1]=s[1];CALL(M(K(0)+11),2,32);s[7]=r->x[0];r->x[0]=K(9);r->x[1]=K(10);CALL(M(K(0)+11),2,33);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(0)+11),3,34);s[7]=r->x[0];r->x[0]=K(9);r->x[1]=s[1];CALL(M(K(0)+11),2,35);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;r->x[2]=s[2];r->x[3]=s[3];r->x[4]=s[4];r->x[5]=s[5];r->x[6]=s[6];r->x[7]=s[0];CALL(M(K(0)+11),8,36);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[7];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,37);stuck();}stuck();}
u f28204(run*r,u at){enum{base=28204};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;c=(s[2]&15)==1&&s[2]!=N;if(c){goto l7;}goto l8;
l7:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[2]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[2]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,10);goto l12;
l11:;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,12);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(0)+11),1,13);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,15);s[0]=r->x[0];r->x[0]=K(10);r->x[1]=s[1];CALL(M(K(0)+11),2,16);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=K(11);CALL(M(K(0)+11),2,17);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,18);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=s[2];CALL(M(K(0)+11),2,19);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,20);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,21);stuck();}stuck();}
u f28226(run*r,u at){enum{base=28226};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;c=(s[2]&15)==1&&s[2]!=N;if(c){goto l7;}goto l8;
l7:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[2]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[2]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,10);goto l12;
l11:;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,12);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(0)+11),1,13);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,15);s[0]=r->x[0];r->x[0]=K(10);r->x[1]=s[1];CALL(M(K(0)+11),2,16);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=K(11);CALL(M(K(0)+11),2,17);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,18);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=s[2];CALL(M(K(0)+11),2,19);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,20);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,21);stuck();}stuck();}
u f28248(run*r,u at){enum{base=28248};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[1]=x+1;r->x[0]=K(3);CALL(M(K(0)+11),1,3);s[2]=r->x[0];l2:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,4);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f28255(run*r,u at){enum{base=28255};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v1=M(v1+33);STORE(v3,v1-1);r->x[0]=K(1);r->x[1]=v2;r->x[2]=v3;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f28258(run*r,u at){enum{base=28258};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(0)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f28269(run*r,u at){enum{base=28269};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(0)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f28280(run*r,u at){enum{base=28280};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);{u t0=v1,t1=N,t2=(u)2ull;s[0]=t0;s[2]=t1;s[3]=t2;}goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,5);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[4]=M(s[0]+7);r->x[0]=K(6);r->x[1]=v1;r->x[2]=s[3];CALL(M(K(0)+11),3,8);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(7)+11),1,9);v1=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u a=s[3],b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[6]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v2=s[6];x=r->x[0];}}v1=x;{u t0=s[4],t1=v2,t2=v1;s[0]=t0;s[2]=t1;s[3]=t2;}goto l4;
l4:;if(s[0]!=N){goto l7;}goto l8;
l8:;goto l9;
l7:;goto l5;
l9:;r->x[0]=K(9);CALL(M(K(0)+11),1,11);s[6]=r->x[0];r->x[0]=s[2];CALL(M(K(10)+11),1,12);s[2]=r->x[0];{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);x=r->x[0];}}v2=x;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v2;CALL(M(K(0)+11),3,14);v2=r->x[0];r->x[0]=v2;CALL(M(K(0)+11),1,15);v2=r->x[0];r->x[0]=s[6];r->x[1]=s[2];r->x[2]=v2;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,16);stuck();}stuck();}
u f28297(run*r,u at){enum{base=28297};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28302(run*r,u at){enum{base=28302};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;r->x[0]=v1;r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];v1=v1;goto l3;
l3:;l4:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[1]=x+7;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);c=(v2&15)==1&&v2!=N;if(c){goto l5;}goto l6;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(3)+11),2,4);stuck();}v2=M(v1-1);v1=v2;goto l7;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(0)+11),1,6);v1=r->x[0];v1=v1;goto l7;
l7:;r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f28310(run*r,u at){enum{base=28310};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);s[1]=r->x[0];r->x[0]=K(0);r->x[1]=K(2);CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(1)+11),3,3);s[1]=r->x[0];v1=M(s[0]+33);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(1)+11),2,6);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f28318(run*r,u at){enum{base=28318};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,7);goto l9;
l8:;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);r->x[1]=K(7);r->x[2]=K(8);CALL(M(K(0)+11),3,9);v1=r->x[0];r->x[0]=K(9);r->x[1]=K(8);r->x[2]=v1;CALL(M(K(0)+11),3,10);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=(u)8969ull;r->x[2]=s[2];CALL(M(K(0)+11),3,11);s[2]=r->x[0];r->x[0]=K(11);r->x[1]=K(7);CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,14);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(0)+11),2,15);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,16);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,17);stuck();}stuck();}
u f28336(run*r,u at){enum{base=28336};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,7);goto l9;
l8:;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(0)+11),2,9);s[1]=r->x[0];r->x[0]=K(7);CALL(M(K(0)+11),1,10);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(8)+11),2,11);s[0]=r->x[0];r->x[0]=K(9);r->x[1]=s[2];CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(0)+11),3,13);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f28351(run*r,u at){enum{base=28351};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28356(run*r,u at){enum{base=28356};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=(u)0ull;CALL(M(K(0)+11),2,7);s[3]=r->x[0];r->x[0]=K(6);r->x[1]=(u)0ull;CALL(M(K(0)+11),2,8);v1=r->x[0];r->x[0]=K(7);r->x[1]=K(8);r->x[2]=K(9);r->x[3]=s[3];r->x[4]=K(10);r->x[5]=v1;r->x[6]=K(11);CALL(M(K(0)+11),7,9);s[3]=r->x[0];r->x[0]=K(12);r->x[1]=K(13);CALL(M(K(0)+11),2,10);s[4]=r->x[0];r->x[0]=K(14);r->x[1]=K(7);r->x[2]=K(8);r->x[3]=K(5);r->x[4]=K(10);r->x[5]=K(6);r->x[6]=K(11);r->x[7]=s[2];CALL(M(K(0)+11),8,11);s[2]=r->x[0];r->x[0]=K(15);r->x[1]=s[0];CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=K(16);r->x[1]=K(13);r->x[2]=v1;CALL(M(K(0)+11),3,13);s[5]=r->x[0];r->x[0]=s[0];r->x[1]=K(17);CALL(M(K(18)+11),2,14);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=K(19);goto l9;
l8:;v1=K(12);goto l9;
l9:;r->x[0]=K(20);r->x[1]=s[5];r->x[2]=v1;r->x[3]=N;CALL(M(K(0)+11),4,15);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[4];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(0)+11),4,16);v1=r->x[0];r->x[0]=K(22);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,17);stuck();}stuck();}
u f28374(run*r,u at){enum{base=28374};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28379(run*r,u at){enum{base=28379};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,4);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[1]=M(s[0]-1);r->x[0]=K(4);r->x[1]=K(5);r->x[2]=K(6);CALL(M(K(0)+11),3,6);s[3]=r->x[0];r->x[0]=K(7);r->x[1]=K(6);r->x[2]=T;CALL(M(K(0)+11),3,7);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}s[0]=M(v1-1);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(1)+11),2,10);stuck();}}r->x[0]=K(4);CALL(r->f,1,11);s[5]=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(1)+11),2,12);stuck();}}r->x[0]=K(7);CALL(r->f,1,13);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(0)+11),3,14);s[5]=r->x[0];r->x[0]=K(9);r->x[1]=K(4);r->x[2]=K(7);CALL(M(K(0)+11),3,15);s[0]=r->x[0];r->x[0]=K(10);r->x[1]=N;CALL(M(K(0)+11),2,16);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[5];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(0)+11),4,17);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,18);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(0)+11),4,19);v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,20);stuck();}stuck();}
u f28400(run*r,u at){enum{base=28400};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(1)+11),2);
l2:;r->x[0]=K(0);r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f28403(run*r,u at){enum{base=28403};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28408(run*r,u at){enum{base=28408};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);r->x[2]=K(4);r->x[3]=K(5);CALL(M(K(0)+11),4,2);s[2]=r->x[0];r->x[0]=K(6);r->x[1]=K(5);r->x[2]=T;CALL(M(K(0)+11),3,3);v1=r->x[0];r->x[0]=v1;r->x[1]=K(2);CALL(M(K(0)+11),2,4);s[3]=r->x[0];r->x[0]=K(5);r->x[1]=K(5);CALL(M(K(0)+11),2,5);s[4]=r->x[0];r->x[0]=K(7);r->x[1]=K(2);CALL(M(K(0)+11),2,6);s[5]=r->x[0];r->x[0]=K(8);r->x[1]=K(9);CALL(M(K(0)+11),2,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[5];r->x[2]=K(11);r->x[3]=v1;CALL(M(K(0)+11),4,8);v1=r->x[0];r->x[0]=T;r->x[1]=v1;CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[3];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(0)+11),4,10);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,12);s[3]=r->x[0];r->x[0]=K(13);r->x[1]=K(2);CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;r->x[2]=K(5);CALL(M(K(0)+11),3,14);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}s[0]=M(v1-1);r->x[0]=K(15);r->x[1]=K(2);r->x[2]=K(14);CALL(M(K(0)+11),3,17);s[5]=r->x[0];r->x[0]=K(15);r->x[1]=K(3);r->x[2]=K(14);CALL(M(K(0)+11),3,18);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(0)+11),3,19);v1=r->x[0];r->x[0]=K(16);r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,20);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;r->x[2]=K(5);r->x[3]=K(14);CALL(M(K(0)+11),4,21);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,22);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,23);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,24);stuck();}stuck();}
u f28433(run*r,u at){enum{base=28433};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)12ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f28440(run*r,u at){enum{base=28440};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)10ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f28447(run*r,u at){enum{base=28447};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)8ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f28454(run*r,u at){enum{base=28454};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)6ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f28461(run*r,u at){enum{base=28461};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)4ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f28468(run*r,u at){enum{base=28468};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)2ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f28475(run*r,u at){enum{base=28475};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28480(run*r,u at){enum{base=28480};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=(u)2ull;CALL(M(K(0)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;CALL(M(K(0)+11),3,3);s[2]=r->x[0];r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(0)+11),2,4);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(3);r->x[2]=K(2);CALL(M(K(0)+11),3,7);s[0]=r->x[0];r->x[0]=K(7);r->x[1]=K(3);CALL(M(K(0)+11),2,8);s[4]=r->x[0];r->x[0]=K(7);r->x[1]=K(2);CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,10);s[4]=r->x[0];r->x[0]=K(9);r->x[1]=K(5);r->x[2]=K(6);CALL(M(K(0)+11),3,11);s[5]=r->x[0];r->x[0]=K(9);r->x[1]=K(5);CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,13);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(0)+11),3,14);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[3];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(0)+11),4,15);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,16);stuck();}stuck();}
u f28497(run*r,u at){enum{base=28497};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28502(run*r,u at){enum{base=28502};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=K(1);r->x[2]=K(2);CALL(M(K(3)+11),3,1);s[1]=r->x[0];r->x[0]=K(4);r->x[1]=K(2);r->x[2]=T;CALL(M(K(3)+11),3,2);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);r->x[2]=K(4);CALL(M(K(3)+11),3,3);s[3]=r->x[0];r->x[0]=K(5);r->x[1]=K(0);r->x[2]=K(4);CALL(M(K(3)+11),3,4);s[4]=r->x[0];r->x[0]=K(6);r->x[1]=N;CALL(M(K(3)+11),2,5);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(3)+11),4,6);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(3)+11),3,7);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(3)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f28511(run*r,u at){enum{base=28511};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28516(run*r,u at){enum{base=28516};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(0)+11),2,2);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=K(4);r->x[1]=v1;CALL(M(K(0)+11),2,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,6);s[3]=r->x[0];r->x[0]=K(5);r->x[1]=K(3);r->x[2]=K(4);CALL(M(K(0)+11),3,7);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);CALL(M(K(0)+11),3,9);v1=r->x[0];r->x[0]=K(6);r->x[1]=K(4);r->x[2]=v1;CALL(M(K(0)+11),3,10);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,11);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,13);stuck();}stuck();}
u f28530(run*r,u at){enum{base=28530};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l10;}goto l11;
l10:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[0]-1);s[4]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,12);v1=r->x[0];s[4]=v1;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l13;}goto l14;
l13:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(s[0]-1);s[5]=v1;goto l15;
l14:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,15);v1=r->x[0];s[5]=v1;goto l15;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(s[0]+7);if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,17);goto l18;
l17:;goto l18;
l18:;r->x[0]=K(6);r->x[1]=K(7);CALL(M(K(0)+11),2,18);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=K(6);CALL(M(K(0)+11),2,19);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(0)+11),2,20);s[6]=r->x[0];r->x[0]=K(8);r->x[1]=K(7);CALL(M(K(0)+11),2,21);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(0)+11),2,22);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(0)+11),2,23);s[6]=r->x[0];r->x[0]=K(11);r->x[1]=K(6);CALL(M(K(0)+11),2,24);s[7]=r->x[0];r->x[0]=K(11);r->x[1]=K(7);CALL(M(K(0)+11),2,25);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(0)+11),3,26);s[7]=r->x[0];r->x[0]=K(13);r->x[1]=s[4];r->x[2]=K(6);r->x[3]=K(7);CALL(M(K(0)+11),4,27);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;CALL(M(K(0)+11),2,28);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(0)+11),2,29);s[7]=r->x[0];r->x[0]=K(15);r->x[1]=K(9);r->x[2]=(u)4ull;CALL(M(K(0)+11),3,30);s[8]=r->x[0];r->x[0]=K(15);r->x[1]=K(10);r->x[2]=(u)4ull;CALL(M(K(0)+11),3,31);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(0)+11),3,32);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(0)+11),2,33);s[2]=r->x[0];r->x[0]=K(15);r->x[1]=K(9);r->x[2]=(u)6ull;CALL(M(K(0)+11),3,34);s[8]=r->x[0];r->x[0]=K(15);r->x[1]=K(10);r->x[2]=(u)6ull;CALL(M(K(0)+11),3,35);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(0)+11),3,36);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];CALL(M(K(0)+11),2,37);s[3]=r->x[0];r->x[0]=K(15);r->x[1]=K(9);r->x[2]=(u)10ull;CALL(M(K(0)+11),3,38);s[8]=r->x[0];r->x[0]=K(15);r->x[1]=K(10);r->x[2]=(u)10ull;CALL(M(K(0)+11),3,39);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(0)+11),3,40);s[8]=r->x[0];r->x[0]=K(16);r->x[1]=s[4];r->x[2]=K(6);r->x[3]=K(7);CALL(M(K(0)+11),4,41);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(0)+11),2,42);s[8]=r->x[0];r->x[0]=K(17);r->x[1]=K(6);CALL(M(K(0)+11),2,43);v1=r->x[0];r->x[0]=K(18);r->x[1]=v1;CALL(M(K(0)+11),2,44);s[4]=r->x[0];r->x[0]=K(19);r->x[1]=K(6);CALL(M(K(0)+11),2,45);s[9]=r->x[0];r->x[0]=K(20);r->x[1]=K(6);CALL(M(K(0)+11),2,46);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[9];r->x[2]=v1;r->x[3]=(u)0ull;CALL(M(K(0)+11),4,47);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;CALL(M(K(0)+11),2,48);s[9]=r->x[0];r->x[0]=K(17);r->x[1]=K(7);CALL(M(K(0)+11),2,49);v1=r->x[0];r->x[0]=K(23);r->x[1]=v1;CALL(M(K(0)+11),2,50);s[10]=r->x[0];r->x[0]=K(19);r->x[1]=K(7);CALL(M(K(0)+11),2,51);s[11]=r->x[0];r->x[0]=K(20);r->x[1]=K(7);CALL(M(K(0)+11),2,52);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[11];r->x[2]=v1;r->x[3]=(u)0ull;CALL(M(K(0)+11),4,53);v1=r->x[0];r->x[0]=K(24);r->x[1]=v1;CALL(M(K(0)+11),2,54);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[9];r->x[2]=s[10];r->x[3]=v1;CALL(M(K(0)+11),4,55);s[4]=r->x[0];r->x[0]=K(25);r->x[1]=K(18);r->x[2]=K(22);r->x[3]=K(23);r->x[4]=K(24);CALL(M(K(0)+11),5,56);v1=r->x[0];r->x[0]=K(26);r->x[1]=v1;CALL(M(K(0)+11),2,57);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[4];r->x[2]=v1;r->x[3]=s[5];CALL(M(K(0)+11),4,58);v1=r->x[0];r->x[0]=T;r->x[1]=v1;CALL(M(K(0)+11),2,59);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[7];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=s[8];r->x[5]=v1;CALL(M(K(0)+11),6,60);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(0)+11),3,61);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[1];r->x[2]=s[0];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,62);stuck();}stuck();}
u f28593(run*r,u at){enum{base=28593};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,11);goto l12;
l11:;goto l12;
l12:;r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(0)+11),2,12);s[0]=r->x[0];r->x[0]=K(6);r->x[1]=s[3];CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(0)+11),3,14);s[0]=r->x[0];r->x[0]=K(8);CALL(M(K(0)+11),1,15);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(0)+11),2,16);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,17);s[4]=r->x[0];r->x[0]=K(10);r->x[1]=s[2];r->x[2]=(u)0ull;CALL(M(K(0)+11),3,18);s[5]=r->x[0];r->x[0]=K(10);r->x[1]=s[3];r->x[2]=(u)2ull;CALL(M(K(0)+11),3,19);s[6]=r->x[0];r->x[0]=K(11);r->x[1]=K(9);CALL(M(K(0)+11),2,20);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=s[5];r->x[3]=s[6];r->x[4]=v1;CALL(M(K(0)+11),5,21);s[6]=r->x[0];r->x[0]=K(13);r->x[1]=K(9);CALL(M(K(0)+11),2,22);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[4];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,23);s[6]=r->x[0];r->x[0]=K(15);r->x[1]=(u)4ull;CALL(M(K(0)+11),2,24);v1=r->x[0];r->x[0]=K(16);r->x[1]=v1;CALL(M(K(0)+11),2,25);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,26);s[4]=r->x[0];r->x[0]=K(17);r->x[1]=s[2];CALL(M(K(0)+11),2,27);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(0)+11),3,28);s[2]=r->x[0];r->x[0]=K(17);r->x[1]=s[3];CALL(M(K(0)+11),2,29);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,30);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;r->x[4]=K(16);CALL(M(K(0)+11),5,31);s[1]=r->x[0];r->x[0]=K(18);r->x[1]=K(16);CALL(M(K(0)+11),2,32);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;CALL(M(K(0)+11),2,33);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[4];r->x[2]=s[1];r->x[3]=v1;CALL(M(K(0)+11),4,34);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[0];r->x[2]=s[6];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,35);stuck();}stuck();}
u f28629(run*r,u at){enum{base=28629};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)16ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f28637(run*r,u at){enum{base=28637};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(6)+11),1,6);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(7);CALL(M(K(0)+11),1,7);v1=r->x[0];{u a=(u)16ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);v1=s[0];x=r->x[0];}}v2=x;{u a=(u)256ull,b=v2;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,9);v1=s[0];x=r->x[0];}}v2=x;r->x[0]=K(10);r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
l8:;r->x[0]=K(7);CALL(M(K(0)+11),1,10);s[0]=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=(u)6ull;CALL(M(K(0)+11),3,11);v1=r->x[0];r->x[0]=K(12);r->x[1]=(u)256ull;r->x[2]=v1;CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f28651(run*r,u at){enum{base=28651};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f28659(run*r,u at){enum{base=28659};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,8);s[1]=r->x[0];r->x[0]=K(8);r->x[1]=K(7);r->x[2]=(u)0ull;CALL(M(K(0)+11),3,9);s[0]=r->x[0];r->x[0]=K(9);r->x[1]=(u)0ull;r->x[2]=K(7);CALL(M(K(0)+11),3,10);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[0];r->x[2]=v1;r->x[3]=K(7);CALL(M(K(0)+11),4,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f28672(run*r,u at){enum{base=28672};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,11);goto l12;
l11:;goto l12;
l12:;r->x[0]=K(6);r->x[1]=s[2];r->x[2]=(u)4ull;CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=K(7);r->x[1]=(u)22ull;r->x[2]=v1;CALL(M(K(0)+11),3,13);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,14);stuck();}stuck();}
u f28687(run*r,u at){enum{base=28687};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;r->x[0]=K(6);r->x[1]=s[2];r->x[2]=(u)4ull;CALL(M(K(0)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=(u)22ull;r->x[2]=v1;CALL(M(K(0)+11),3,10);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f28699(run*r,u at){enum{base=28699};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28704(run*r,u at){enum{base=28704};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,7);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l10;}goto l11;
l10:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[1]-1);s[4]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,10);v1=r->x[0];s[4]=v1;goto l12;
l12:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[1]+7);if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,12);goto l15;
l14:;goto l15;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l16;}goto l17;
l16:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(s[0]-1);s[1]=v1;goto l18;
l17:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,15);v1=r->x[0];s[1]=v1;goto l18;
l18:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l19;}goto l20;
l19:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v1=M(s[0]-1);s[5]=v1;goto l21;
l20:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,18);v1=r->x[0];s[5]=v1;goto l21;
l21:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}s[0]=M(s[0]+7);v1=K(6);r->x[0]=v1;r->x[1]=s[5];CALL(M(K(7)+11),2,20);s[6]=r->x[0];r->x[0]=s[2];CALL(M(K(8)+11),1,21);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=K(10);CALL(M(K(11)+11),3,22);v1=r->x[0];r->x[0]=v1;r->x[1]=K(12);CALL(M(K(13)+11),2,23);s[7]=r->x[0];r->x[0]=K(14);CALL(M(K(0)+11),1,24);s[8]=r->x[0];r->x[0]=K(15);r->x[1]=K(16);CALL(M(K(0)+11),2,25);v1=r->x[0];r->x[0]=s[8];r->x[1]=s[1];r->x[2]=v1;r->x[3]=s[5];CALL(M(K(17)+11),4,26);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(0)+11),3,27);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(17)+11),2,28);s[0]=r->x[0];r->x[0]=K(19);r->x[1]=K(15);r->x[2]=K(16);r->x[3]=K(20);r->x[4]=K(21);r->x[5]=K(22);CALL(M(K(0)+11),6,29);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->x[2]=s[5];CALL(M(K(17)+11),3,30);s[8]=r->x[0];r->x[0]=K(23);r->x[1]=K(19);r->x[2]=K(20);r->x[3]=K(21);r->x[4]=K(22);CALL(M(K(0)+11),5,31);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(0)+11),2,32);s[9]=r->x[0];r->x[0]=K(15);CALL(M(K(0)+11),1,33);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[1];r->x[2]=v1;r->x[3]=s[6];CALL(M(K(17)+11),4,34);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[2];r->x[2]=s[8];r->x[3]=v1;CALL(M(K(0)+11),4,35);s[2]=r->x[0];r->x[0]=K(14);r->x[1]=K(15);r->x[2]=K(16);r->x[3]=K(22);CALL(M(K(0)+11),4,36);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->x[2]=s[5];CALL(M(K(17)+11),3,37);s[8]=r->x[0];r->x[0]=K(24);r->x[1]=K(14);r->x[2]=K(22);CALL(M(K(0)+11),3,38);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(0)+11),2,39);s[9]=r->x[0];r->x[0]=K(15);CALL(M(K(0)+11),1,40);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[1];r->x[2]=v1;r->x[3]=s[6];CALL(M(K(17)+11),4,41);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[3];r->x[2]=s[8];r->x[3]=v1;CALL(M(K(0)+11),4,42);s[3]=r->x[0];r->x[0]=K(14);r->x[1]=K(15);r->x[2]=K(16);r->x[3]=K(22);CALL(M(K(0)+11),4,43);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->x[2]=s[5];CALL(M(K(17)+11),3,44);s[5]=r->x[0];r->x[0]=K(24);r->x[1]=K(14);r->x[2]=K(22);CALL(M(K(0)+11),3,45);v1=r->x[0];r->x[0]=K(25);r->x[1]=v1;CALL(M(K(0)+11),2,46);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(0)+11),2,47);s[7]=r->x[0];r->x[0]=K(15);CALL(M(K(0)+11),1,48);v1=r->x[0];r->x[0]=s[7];r->x[1]=s[1];r->x[2]=v1;r->x[3]=s[6];CALL(M(K(17)+11),4,49);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,50);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,51);stuck();}stuck();}
u f28756(run*r,u at){enum{base=28756};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);s[0]=v2;goto l3;
l2:;s[0]=v1;goto l3;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f28761(run*r,u at){enum{base=28761};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];v1=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(v1-1);v1=K(5);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,7);s[2]=r->x[0];CALL(M(K(7)+11),0,8);s[3]=r->x[0];r->x[0]=s[3];CALL(M(K(0)+11),1,9);s[4]=r->x[0];r->x[0]=K(8);r->x[1]=s[1];CALL(M(K(0)+11),2,10);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;r->x[2]=s[3];CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(10)+11),2,13);s[3]=r->x[0];r->x[0]=K(9);r->x[1]=s[1];CALL(M(K(0)+11),2,14);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,15);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(10)+11),2,16);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=s[4];r->x[3]=s[3];r->x[4]=v1;r->n=5;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,17);stuck();}stuck();}
u f28779(run*r,u at){enum{base=28779};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f28781(run*r,u at){enum{base=28781};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}(void)(M(v1-1));goto l9;
l8:;goto l9;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(v1+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,10);goto l12;
l11:;goto l12;
l12:;r->x[0]=s[1];CALL(M(K(6)+11),1,11);s[1]=r->x[0];s[0]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);s[4]=(r->n>3?r->x[3]:N);s[5]=(r->n>4?r->x[4]:N);CALL(M(K(7)+11),0,12);s[6]=r->x[0];CALL(M(K(7)+11),0,13);s[7]=r->x[0];r->x[0]=s[6];CALL(M(K(0)+11),1,14);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(8)+11),2,15);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(0)+11),1,16);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,17);s[0]=r->x[0];r->x[0]=s[7];CALL(M(K(0)+11),1,18);s[2]=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}s[3]=M(s[3]-1);r->x[0]=K(9);r->x[1]=s[5];r->x[2]=s[6];r->x[3]=s[7];CALL(M(K(0)+11),4,20);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(0)+11),2,21);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,22);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=s[4];r->x[3]=s[7];CALL(M(K(0)+11),4,23);s[7]=r->x[0];r->x[0]=K(3);r->x[1]=s[5];r->x[2]=s[6];CALL(M(K(0)+11),3,24);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[0];r->x[2]=s[2];r->x[3]=s[7];r->x[4]=v1;r->n=5;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,25);stuck();}stuck();}
u f28807(run*r,u at){enum{base=28807};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(v1+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l1;}goto l2;
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[1]-1);s[2]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l3;
l3:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]-1);s[3]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[1]-1);s[4]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[4]=v1;goto l9;
l9:;c=(s[4]&15)==1&&s[4]!=N;if(c){goto l10;}goto l11;
l10:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[4]-1);s[5]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,11);v1=r->x[0];s[5]=v1;goto l12;
l12:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[4]=M(s[4]+7);c=(s[4]&15)==1&&s[4]!=N;if(c){goto l13;}goto l14;
l13:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(s[4]-1);s[6]=v1;goto l15;
l14:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,14);v1=r->x[0];s[6]=v1;goto l15;
l15:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}s[4]=M(s[4]+7);c=(s[4]&15)==1&&s[4]!=N;if(c){goto l16;}goto l17;
l16:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(s[4]-1);s[7]=v1;goto l18;
l17:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,17);v1=r->x[0];s[7]=v1;goto l18;
l18:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v1=M(s[4]+7);if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,19);goto l21;
l20:;goto l21;
l21:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}s[1]=M(s[1]+7);r->x[0]=K(6);r->x[1]=K(7);r->x[2]=K(8);r->x[3]=K(9);r->x[4]=K(10);r->x[5]=K(11);CALL(M(K(0)+11),6,21);s[4]=r->x[0];r->x[0]=K(12);r->x[1]=K(9);r->x[2]=K(10);r->x[3]=K(11);CALL(M(K(0)+11),4,22);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;CALL(M(K(0)+11),2,23);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;CALL(M(K(0)+11),2,24);s[8]=r->x[0];r->x[0]=K(15);r->x[1]=N;CALL(M(K(0)+11),2,25);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(0)+11),2,26);s[8]=r->x[0];r->x[0]=K(16);r->x[1]=s[6];CALL(M(K(0)+11),2,27);v1=r->x[0];r->x[0]=s[6];r->x[1]=K(6);r->x[2]=v1;CALL(M(K(0)+11),3,28);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,29);s[9]=r->x[0];r->x[0]=K(17);r->x[1]=s[6];CALL(M(K(0)+11),2,30);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,31);s[10]=r->x[0];r->x[0]=K(18);r->x[1]=s[6];CALL(M(K(0)+11),2,32);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(0)+11),2,33);s[6]=r->x[0];r->x[0]=K(19);r->x[1]=s[5];r->x[2]=K(7);CALL(M(K(0)+11),3,34);s[11]=r->x[0];r->x[0]=K(20);r->x[1]=K(11);r->x[2]=s[5];CALL(M(K(0)+11),3,35);v1=r->x[0];r->x[0]=K(21);r->x[1]=K(11);r->x[2]=v1;r->x[3]=s[5];CALL(M(K(0)+11),4,36);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;r->x[2]=K(9);r->x[3]=K(10);r->x[4]=K(11);CALL(M(K(0)+11),5,37);v1=r->x[0];r->x[0]=K(23);r->x[1]=v1;r->x[2]=K(7);CALL(M(K(0)+11),3,38);v1=r->x[0];r->x[0]=K(21);r->x[1]=K(14);r->x[2]=s[11];r->x[3]=v1;CALL(M(K(0)+11),4,39);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(0)+11),2,40);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(0)+11),2,41);v1=r->x[0];r->x[0]=K(24);r->x[1]=v1;CALL(M(K(0)+11),2,42);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(25)+11),2,43);v1=r->x[0];r->x[0]=K(26);r->x[1]=s[9];r->x[2]=s[10];r->x[3]=v1;CALL(M(K(0)+11),4,44);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[8];r->x[2]=v1;r->x[3]=K(15);CALL(M(K(0)+11),4,45);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[2];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(0)+11),4,46);s[4]=r->x[0];r->x[0]=K(6);r->x[1]=K(7);r->x[2]=K(8);r->x[3]=K(9);r->x[4]=K(10);r->x[5]=K(11);CALL(M(K(0)+11),6,47);s[8]=r->x[0];r->x[0]=s[2];r->x[1]=K(6);r->x[2]=K(7);r->x[3]=K(29);r->x[4]=K(9);r->x[5]=K(30);r->x[6]=K(10);r->x[7]=K(31);s[0]=K(11);CALL(M(K(0)+11),9,48);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[3];r->x[2]=s[8];r->x[3]=v1;CALL(M(K(0)+11),4,49);v1=r->x[0];r->x[0]=K(32);r->x[1]=s[4];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(33)+11),2,50);stuck();}stuck();}
u f28858(run*r,u at){enum{base=28858};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)4ull;((u*)x)[1]=N;s[1]=x+1;r->x[0]=K(3);CALL(M(K(0)+11),1,3);s[2]=r->x[0];l2:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,4);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f28865(run*r,u at){enum{base=28865};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);r->x[0]=K(1);CALL(M(K(2)+11),1,2);s[2]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);r->x[0]=K(3);r->x[1]=v1;r->x[2]=K(1);CALL(M(K(2)+11),3,3);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(2)+11),4,4);s[2]=r->x[0];r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(2)+11),2,5);s[1]=r->x[0];r->x[0]=K(6);r->x[1]=K(1);CALL(M(K(2)+11),2,6);s[3]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);r->x[0]=K(3);r->x[1]=v1;r->x[2]=K(1);CALL(M(K(2)+11),3,7);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(2)+11),3,8);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(2)+11),4,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f28876(run*r,u at){enum{base=28876};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28881(run*r,u at){enum{base=28881};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)4ull;CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=K(2);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,3);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);s[2]=r->x[0];r->x[0]=K(7);r->x[1]=s[0];CALL(M(K(8)+11),2,5);s[0]=r->x[0];r->x[0]=K(9);r->x[1]=K(10);CALL(M(K(8)+11),2,6);s[3]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(11)+11),2,7);v1=r->x[0];c=v1==(u)16649ull;if(c){goto l1;}goto l2;
l1:;s[1]=K(12);goto l3;
l2:;s[1]=K(13);goto l3;
l3:;r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(8)+11),2,8);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(9);CALL(M(K(8)+11),3,9);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=s[3];r->x[3]=v1;r->x[4]=K(9);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,10);stuck();}stuck();}
u f28892(run*r,u at){enum{base=28892};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28897(run*r,u at){enum{base=28897};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];{u t0=v1,t1=K(4);s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(6)+11),2,5);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(6)+11),2,6);stuck();}s[4]=M(s[1]+7);c=s[3]==(u)16649ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(7);r->x[1]=s[2];CALL(M(K(1)+11),2,7);v1=r->x[0];v1=v1;goto l5;
l4:;c=s[3]==(u)17417ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=K(8);r->x[1]=s[2];CALL(M(K(1)+11),2,8);v1=r->x[0];v1=v1;goto l8;
l7:;v1=s[2];goto l8;
l8:;v1=v1;goto l5;
l5:;{u t0=s[4],t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(s[1]!=N){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l2;
l11:;r->x[0]=K(4);CALL(M(K(1)+11),1,9);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[0];r->x[2]=v1;r->x[3]=s[2];JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f28908(run*r,u at){enum{base=28908};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f28913(run*r,u at){enum{base=28913};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}s[2]=M(s[0]+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(0)+11),1,4);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,6);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
l2:;r->x[0]=K(4);CALL(M(K(0)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(0)+11),2,8);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,9);stuck();}stuck();}
u f28923(run*r,u at){enum{base=28923};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,7);goto l9;
l8:;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);CALL(M(K(7)+11),1,9);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(0)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,11);s[2]=r->x[0];r->x[0]=K(8);r->x[1]=s[1];CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,14);s[3]=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(0)+11),3,15);s[4]=r->x[0];r->x[0]=K(12);CALL(M(K(0)+11),1,16);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,17);s[4]=r->x[0];r->x[0]=K(14);r->x[1]=s[1];CALL(M(K(0)+11),2,18);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,19);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,20);s[3]=r->x[0];r->x[0]=K(9);CALL(M(K(0)+11),1,21);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,22);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(0)+11),4,23);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,24);stuck();}stuck();}
u f28948(run*r,u at){enum{base=28948};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l10;}goto l11;
l10:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[0]-1);s[4]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,12);v1=r->x[0];s[4]=v1;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(s[0]+7);if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,14);goto l15;
l14:;goto l15;
l15:;{u a=(u)16ull,b=s[4];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,15);x=r->x[0];}}v1=x;{u a=(u)26ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=K(8);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=v1;CALL(M(K(0)+11),5,17);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,18);stuck();}stuck();}
u f28967(run*r,u at){enum{base=28967};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;{u a=(u)16ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}v1=x;{u a=(u)26ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f28979(run*r,u at){enum{base=28979};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);r->x[1]=(u)54ull;CALL(M(K(0)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(0)+11),3,3);s[1]=r->x[0];r->x[0]=K(4);CALL(M(K(0)+11),1,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=N;r->x[3]=v1;CALL(M(K(0)+11),4,5);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,7);s[1]=r->x[0];r->x[0]=K(2);r->x[1]=(u)56ull;CALL(M(K(0)+11),2,8);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f28990(run*r,u at){enum{base=28990};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,2);goto l3;
l2:;goto l3;
l3:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f28994(run*r,u at){enum{base=28994};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v1-1);{u a=v2;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[0]=v1;r->x[0]=a;CALL(M(K(5)+11),1,6);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(v1+7);s[0]=v2;goto l6;
l5:;s[0]=v1;goto l6;
l6:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[0];JUMP(M(K(6)+11),3);
l8:;r->x[0]=s[1];r->x[1]=N;r->x[2]=s[0];JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f29005(run*r,u at){enum{base=29005};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[0];CALL(M(K(6)+11),2,11);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}s[4]=M(v1-1);r->x[0]=K(7);r->x[1]=s[0];CALL(M(K(6)+11),2,14);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}s[0]=M(v1+7);c=s[1]==K(8);if(c){goto l10;}goto l11;
l10:;s[5]=N;goto l12;
l11:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(s[2]-1);if(v1!=N){goto l13;}goto l14;
l13:;v1=v1;goto l15;
l14:;v1=K(8);goto l15;
l15:;s[5]=v1;goto l12;
l12:;if(s[5]!=N){goto l16;}goto l17;
l16:;r->x[0]=s[5];CALL(M(K(9)+11),1,17);v1=r->x[0];s[6]=v1;goto l18;
l17:;s[6]=N;goto l18;
l18:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v1=M(s[2]+7);{u t0=v1,t1=N;s[7]=t0;s[8]=t1;}goto l19;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,19);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v1=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}s[9]=M(s[7]+7);r->x[0]=v1;CALL(M(K(9)+11),1,22);v1=r->x[0];{u t0=v1,t1=s[8];s[10]=t0;s[11]=t1;}goto l21;
l22:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,23);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}s[12]=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}s[13]=M(s[10]+7);if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(0);CALL(M(K(1)+11),2,26);stuck();}v1=M(s[12]-1);r->x[0]=v1;r->x[1]=s[6];CALL(M(K(6)+11),2,27);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l24:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(0);CALL(M(K(1)+11),2,28);stuck();}v1=M(s[12]-1);r->x[0]=v1;r->x[1]=s[11];CALL(M(K(6)+11),2,29);v1=r->x[0];if(v1!=N){goto l23;}goto l25;
l23:;v1=s[11];goto l26;
l25:;l27:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,30);goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[12];((u*)x)[1]=s[11];v1=x+1;v1=v1;goto l26;
l26:;{u t0=s[13],t1=v1;s[10]=t0;s[11]=t1;}goto l21;
l21:;if(s[10]!=N){goto l28;}goto l29;
l29:;goto l30;
l28:;goto l22;
l30:;{u t0=s[9],t1=s[11];s[7]=t0;s[8]=t1;}goto l19;
l19:;if(s[7]!=N){goto l31;}goto l32;
l32:;goto l33;
l31:;goto l20;
l33:;{u t0=s[3],t1=s[8];s[10]=t0;s[9]=t1;}goto l34;
l35:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,31);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(0);CALL(M(K(1)+11),2,32);stuck();}v1=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(0);CALL(M(K(1)+11),2,33);stuck();}s[8]=M(s[10]+7);c=(v1&15)==1&&v1!=N;if(c){goto l36;}goto l37;
l36:;s[7]=v1;goto l38;
l37:;r->x[0]=v1;CALL(M(K(0)+11),1,34);v1=r->x[0];s[7]=v1;goto l38;
l38:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,35);stuck();}v1=M(s[7]-1);r->x[0]=v1;r->x[1]=s[6];CALL(M(K(6)+11),2,36);v1=r->x[0];if(v1!=N){goto l39;}goto l40;
l40:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,37);stuck();}v1=M(s[7]-1);r->x[0]=v1;r->x[1]=s[9];CALL(M(K(6)+11),2,38);v1=r->x[0];if(v1!=N){goto l39;}goto l41;
l39:;v1=s[9];goto l42;
l41:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,39);stuck();}s[11]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,40);stuck();}v1=M(s[7]+7);r->x[0]=v1;r->x[1]=K(12);CALL(M(K(13)+11),2,41);v1=r->x[0];if(v1!=N){goto l43;}goto l44;
l43:;s[13]=v1;goto l45;
l44:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,42);stuck();}v1=M(s[7]-1);r->x[0]=v1;CALL(M(K(14)+11),1,43);v1=r->x[0];r->x[0]=v1;r->x[1]=K(15);CALL(M(K(16)+11),2,44);v1=r->x[0];s[13]=v1;goto l45;
l45:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,45);stuck();}v1=M(s[7]+7);r->x[0]=v1;r->x[1]=K(17);CALL(M(K(13)+11),2,46);v1=r->x[0];r->x[0]=s[11];r->x[1]=s[13];r->x[2]=v1;CALL(M(K(0)+11),3,47);v1=r->x[0];l46:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(11)+11),1,48);v1=s[11];goto l46;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[9];v2=x+1;v1=v2;goto l42;
l42:;{u t0=s[8],t1=v1;s[10]=t0;s[9]=t1;}goto l34;
l34:;if(s[10]!=N){goto l47;}goto l48;
l48:;goto l49;
l47:;goto l35;
l49:;r->x[0]=s[9];CALL(M(K(18)+11),1,49);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[1];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,50);s[5]=r->x[0];r->x[0]=K(20);r->x[1]=s[1];CALL(M(K(0)+11),2,51);s[8]=r->x[0];r->x[0]=K(20);r->x[1]=K(21);CALL(M(K(0)+11),2,52);v1=r->x[0];r->x[0]=K(22);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(0)+11),3,53);s[8]=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,54);stuck();}v1=M(s[2]+7);r->x[0]=K(20);r->x[1]=v1;CALL(M(K(0)+11),2,55);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(0)+11),3,56);s[8]=r->x[0];r->x[0]=K(20);r->x[1]=s[1];CALL(M(K(0)+11),2,57);s[2]=r->x[0];r->x[0]=K(20);r->x[1]=K(24);CALL(M(K(0)+11),2,58);v1=r->x[0];r->x[0]=K(22);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,59);s[2]=r->x[0];r->x[0]=K(0);CALL(M(K(0)+11),1,60);s[9]=r->x[0];{u t0=s[0],t1=N;s[0]=t0;s[6]=t1;}goto l50;
l51:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,61);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,62);stuck();}v1=M(s[0]-1);r->x[0]=K(20);r->x[1]=v1;CALL(M(K(0)+11),2,63);s[10]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,64);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,65);stuck();}v1=M(v1-1);r->x[0]=K(25);r->x[1]=N;r->x[2]=v1;CALL(M(K(0)+11),3,66);v1=r->x[0];r->x[0]=K(26);r->x[1]=v1;CALL(M(K(0)+11),2,67);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[10];r->x[2]=v1;CALL(M(K(0)+11),3,68);v1=r->x[0];l52:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(11)+11),1,69);v1=s[10];goto l52;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];v2=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,70);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,71);stuck();}v1=M(v1+7);{u t0=v1,t1=v2;s[0]=t0;s[6]=t1;}goto l50;
l50:;if(s[0]!=N){goto l53;}goto l54;
l54:;goto l55;
l53:;goto l51;
l55:;r->x[0]=s[6];CALL(M(K(18)+11),1,72);v2=r->x[0];r->x[0]=s[9];r->x[1]=v2;CALL(M(K(28)+11),2,73);v2=r->x[0];r->x[0]=K(23);r->x[1]=s[2];r->x[2]=v2;CALL(M(K(0)+11),3,74);v2=r->x[0];r->x[0]=K(29);r->x[1]=s[5];r->x[2]=s[8];r->x[3]=v2;CALL(M(K(0)+11),4,75);s[8]=r->x[0];v2=K(30);r->x[0]=v2;r->x[1]=s[3];CALL(M(K(31)+11),2,76);s[3]=r->x[0];r->x[0]=K(20);r->x[1]=s[1];CALL(M(K(0)+11),2,77);s[5]=r->x[0];r->x[0]=K(20);r->x[1]=K(32);CALL(M(K(0)+11),2,78);v2=r->x[0];r->x[0]=K(22);r->x[1]=s[5];r->x[2]=v2;CALL(M(K(0)+11),3,79);s[5]=r->x[0];if(s[4]!=N){goto l56;}goto l57;
l57:;v2=N;goto l58;
l56:;{u a=s[4];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(33)+11),1,80);x=r->x[0];}}c=x!=N;if(c){goto l59;}goto l60;
l59:;r->x[0]=K(34);r->x[1]=K(35);CALL(M(K(0)+11),2,81);s[2]=r->x[0];r->x[0]=K(36);r->x[1]=s[4];r->x[2]=K(35);CALL(M(K(0)+11),3,82);v2=r->x[0];r->x[0]=K(25);r->x[1]=s[2];r->x[2]=K(34);r->x[3]=v2;CALL(M(K(0)+11),4,83);v2=r->x[0];r->x[0]=K(26);r->x[1]=v2;CALL(M(K(0)+11),2,84);v2=r->x[0];v2=v2;goto l61;
l60:;r->x[0]=K(26);r->x[1]=s[4];CALL(M(K(0)+11),2,85);v2=r->x[0];v2=v2;goto l61;
l61:;v2=v2;goto l58;
l58:;r->x[0]=K(23);r->x[1]=s[5];r->x[2]=v2;CALL(M(K(0)+11),3,86);s[5]=r->x[0];r->x[0]=K(20);r->x[1]=s[1];CALL(M(K(0)+11),2,87);v2=r->x[0];r->x[0]=s[5];r->x[1]=v2;CALL(M(K(0)+11),2,88);v2=r->x[0];r->x[0]=s[8];r->x[1]=s[3];r->x[2]=v2;JUMP(M(K(28)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(37)+11),2,89);stuck();}stuck();}
u f29095(run*r,u at){enum{base=29095};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];s[0]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=K(5);CALL(M(K(0)+11),1,8);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]-1);r->x[0]=K(6);r->x[1]=v1;CALL(M(K(0)+11),2,10);v1=r->x[0];r->x[0]=K(7);r->x[1]=K(5);r->x[2]=v1;CALL(M(K(0)+11),3,11);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(0)+11),4,12);v1=r->x[0];l8:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,13);v1=s[4];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;s[4]=v2;goto l9;
l7:;s[4]=s[2];goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(s[1]-1);c=v1==K(10);if(c){goto l10;}goto l11;
l10:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(v1-1);r->x[0]=K(11);r->x[1]=v1;CALL(M(K(0)+11),2,17);s[3]=r->x[0];r->x[0]=K(12);r->x[1]=K(5);CALL(M(K(0)+11),2,18);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}v1=M(s[0]-1);r->x[0]=K(6);r->x[1]=v1;CALL(M(K(0)+11),2,20);v1=r->x[0];r->x[0]=K(13);r->x[1]=K(12);r->x[2]=K(5);r->x[3]=v1;CALL(M(K(0)+11),4,21);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,22);v1=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(9)+11),1,23);v1=s[5];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[4];v2=x+1;s[5]=v2;goto l13;
l11:;s[5]=s[4];goto l13;
l13:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}v1=M(s[1]-1);c=v1==K(14);if(c){goto l14;}goto l15;
l14:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,26);stuck();}s[4]=M(v1-1);r->x[0]=K(12);r->x[1]=K(5);CALL(M(K(0)+11),2,27);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,28);stuck();}v1=M(s[0]-1);r->x[0]=K(6);r->x[1]=v1;CALL(M(K(0)+11),2,29);v1=r->x[0];r->x[0]=K(13);r->x[1]=K(12);r->x[2]=K(5);r->x[3]=v1;CALL(M(K(0)+11),4,30);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[4];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(0)+11),4,31);v1=r->x[0];l16:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,32);v1=s[3];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;v1=v2;goto l17;
l15:;v1=s[5];goto l17;
l17:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,33);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,34);stuck();}v2=M(v2+7);{u t0=v2,t1=v1;s[1]=t0;s[2]=t1;}goto l4;
l4:;if(s[1]!=N){goto l18;}goto l19;
l19:;goto l20;
l18:;goto l5;
l20:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,35);stuck();}stuck();}
u f29131(run*r,u at){enum{base=29131};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}s[1]=M(s[1]+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);CALL(M(K(0)+11),1,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,12);s[0]=r->x[0];r->x[0]=K(7);CALL(M(K(0)+11),1,13);s[4]=r->x[0];r->x[0]=K(8);r->x[1]=K(7);r->x[2]=s[3];CALL(M(K(0)+11),3,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(6)+11),2,15);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,16);s[4]=r->x[0];r->x[0]=K(10);r->x[1]=N;r->x[2]=T;CALL(M(K(0)+11),3,17);v1=r->x[0];r->x[0]=s[2];r->x[1]=N;r->x[2]=K(11);r->x[3]=s[4];r->x[4]=v1;CALL(M(K(0)+11),5,18);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,19);stuck();}stuck();}
u f29151(run*r,u at){enum{base=29151};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);CALL(M(K(6)+11),1,5);s[2]=r->x[0];CALL(M(K(6)+11),0,6);s[3]=r->x[0];CALL(M(K(6)+11),0,7);s[4]=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,8);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[5]=x+1;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,9);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[6]=x+1;r->x[0]=s[4];r->x[1]=N;CALL(M(K(0)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,11);s[7]=r->x[0];r->x[0]=K(0);CALL(M(K(0)+11),1,12);s[8]=r->x[0];l6:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,13);goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,14);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(10)+11),2,15);s[8]=r->x[0];r->x[0]=K(11);r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(0)+11),3,16);v1=r->x[0];r->x[0]=K(12);r->x[1]=N;r->x[2]=v1;CALL(M(K(0)+11),3,17);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;CALL(M(K(0)+11),2,18);s[1]=r->x[0];r->x[0]=K(14);CALL(M(K(0)+11),1,19);s[6]=r->x[0];r->x[0]=K(15);r->x[1]=s[4];r->x[2]=K(14);CALL(M(K(0)+11),3,20);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(0)+11),3,21);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;CALL(M(K(0)+11),2,22);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[8];r->x[2]=s[1];r->x[3]=v1;CALL(M(K(0)+11),4,23);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(0)+11),2,24);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,25);s[8]=r->x[0];r->x[0]=K(17);r->x[1]=s[3];CALL(M(K(0)+11),2,26);s[3]=r->x[0];l7:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,27);goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(18);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,28);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(10)+11),2,29);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(0)+11),3,30);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(0)+11),3,31);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,32);stuck();}stuck();}
u f29184(run*r,u at){enum{base=29184};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,4);s[2]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(v1+7);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(4)+11),2,7);s[3]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v1=M(s[1]-1);r->x[0]=K(6);r->x[1]=v1;CALL(M(K(1)+11),2,9);s[1]=r->x[0];{u a=s[2];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(7)+11),1,10);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;s[2]=s[2];goto l3;
l2:;if(s[2]!=N){goto l4;}goto l5;
l4:;r->x[0]=K(8);r->x[1]=s[2];CALL(M(K(1)+11),2,11);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;s[2]=v1;goto l3;
l3:;if(s[3]!=N){goto l7;}goto l8;
l7:;r->x[0]=K(8);r->x[1]=s[3];CALL(M(K(1)+11),2,12);v1=r->x[0];v1=v1;goto l9;
l8:;v1=N;goto l9;
l9:;v2=M(s[0]+33);v2=M(v2-1);r->x[0]=K(1);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;r->x[4]=v2;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f29198(run*r,u at){enum{base=29198};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);s[2]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(3)+11),1,5);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);goto l4;
l3:;goto l5;
l4:;s[2]=v1;goto l1;
l5:;v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);x=r->x[0];}}s[3]=x;v1=M(s[0]+33);STORE(s[3],v1-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(6)+11),2,12);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,13);v1=r->x[0];v2=M(s[0]+41);r->x[0]=K(8);r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,14);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,15);stuck();}stuck();}
u f29214(run*r,u at){enum{base=29214};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(3)+11),2,3);s[0]=r->x[0];r->x[0]=K(4);CALL(M(K(0)+11),1,4);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=N;r->x[2]=K(4);CALL(M(K(0)+11),3,5);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f29222(run*r,u at){enum{base=29222};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);v1=M(K(5)+11);r->x[0]=K(6);r->x[1]=s[0];r->x[2]=K(7);r->x[3]=v1;CALL(M(K(8)+11),4,5);s[2]=r->x[0];r->x[0]=K(9);CALL(M(K(10)+11),1,6);s[3]=r->x[0];CALL(M(K(10)+11),0,7);s[4]=r->x[0];CALL(M(K(10)+11),0,8);s[5]=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,9);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[6]=x+1;if(s[2]!=N){goto l5;}goto l6;
l5:;CALL(M(K(10)+11),0,10);s[7]=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(v1-1);r->x[0]=K(12);r->x[1]=v1;CALL(M(K(0)+11),2,13);v1=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v2=M(s[2]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,16);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;CALL(M(K(0)+11),2,17);s[8]=r->x[0];r->x[0]=K(15);r->x[1]=s[3];r->x[2]=s[1];CALL(M(K(0)+11),3,18);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,19);s[9]=r->x[0];r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(16)+11),2,20);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;CALL(M(K(13)+11),2,21);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(0)+11),3,22);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,23);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(0)+11),3,24);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[7];r->x[2]=v1;JUMP(M(K(0)+11),3);
l6:;r->x[0]=s[5];r->x[1]=N;CALL(M(K(0)+11),2,25);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,26);s[7]=r->x[0];v1=M(K(5)+11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(19)+11),2,27);v1=r->x[0];r->x[0]=K(20);r->x[1]=v1;CALL(M(K(0)+11),2,28);s[8]=r->x[0];r->x[0]=K(15);r->x[1]=s[3];r->x[2]=s[1];CALL(M(K(0)+11),3,29);v1=r->x[0];r->x[0]=K(12);r->x[1]=N;r->x[2]=v1;CALL(M(K(0)+11),3,30);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;CALL(M(K(0)+11),2,31);s[1]=r->x[0];r->x[0]=K(21);CALL(M(K(0)+11),1,32);s[9]=r->x[0];r->x[0]=K(22);r->x[1]=s[5];r->x[2]=K(21);CALL(M(K(0)+11),3,33);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(0)+11),3,34);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;CALL(M(K(0)+11),2,35);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[8];r->x[2]=s[1];r->x[3]=v1;CALL(M(K(0)+11),4,36);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(0)+11),2,37);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,38);s[8]=r->x[0];r->x[0]=K(24);r->x[1]=s[4];CALL(M(K(0)+11),2,39);v1=r->x[0];r->x[0]=K(25);r->x[1]=v1;CALL(M(K(0)+11),2,40);s[1]=r->x[0];r->x[0]=K(26);r->x[1]=s[4];CALL(M(K(0)+11),2,41);s[4]=r->x[0];l7:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(11)+11),1,42);goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(27);o[0]=(u)528651ull;o[5]=s[6];o[6]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(19)+11),2,43);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(13)+11),2,44);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[8];r->x[2]=s[1];r->x[3]=v1;CALL(M(K(0)+11),4,45);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(0)+11),3,46);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,47);stuck();}stuck();}
u f29270(run*r,u at){enum{base=29270};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[1]=r->x[0];v2=M(v1+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}s[2]=x;v2=M(v1+33);STORE(s[2],v2-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v2-1);if(v2!=N){goto l1;}goto l2;
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(v2-1);v1=M(v1+41);r->x[0]=v2;r->x[1]=v1;CALL(M(K(1)+11),2,7);v2=r->x[0];r->x[0]=v2;CALL(M(K(1)+11),1,8);v2=r->x[0];v2=v2;goto l3;
l2:;v2=N;goto l3;
l3:;r->x[0]=K(3);r->x[1]=v2;CALL(M(K(1)+11),2,9);v2=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,12);v2=r->x[0];r->x[0]=s[2];r->x[1]=v2;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,13);stuck();}stuck();}
u f29284(run*r,u at){enum{base=29284};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);r->x[0]=K(0);CALL(M(K(0)+11),1,5);s[2]=r->x[0];v1=K(5);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);CALL(M(K(0)+11),3,8);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,10);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f29297(run*r,u at){enum{base=29297};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(0)+11),2,2);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2-1);r->x[0]=K(3);r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f29303(run*r,u at){enum{base=29303};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f29314(run*r,u at){enum{base=29314};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=K(6);r->x[2]=K(7);CALL(M(K(0)+11),3,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(8)+11),1,6);s[1]=r->x[0];r->x[0]=K(9);r->x[1]=s[0];CALL(M(K(0)+11),2,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,8);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,9);stuck();}stuck();}
u f29324(run*r,u at){enum{base=29324};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[1]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,10);goto l12;
l11:;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}s[0]=M(s[0]+7);CALL(M(K(6)+11),0,12);s[1]=r->x[0];r->x[0]=K(7);r->x[1]=s[3];CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,14);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,15);s[3]=r->x[0];r->x[0]=K(8);r->x[1]=s[1];CALL(M(K(0)+11),2,16);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(0)+11),2,17);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,18);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=K(9);CALL(M(K(0)+11),2,19);s[4]=r->x[0];r->x[0]=K(11);r->x[1]=K(9);CALL(M(K(0)+11),2,20);v1=r->x[0];r->x[0]=K(12);r->x[1]=T;r->x[2]=s[4];r->x[3]=v1;CALL(M(K(0)+11),4,21);v1=r->x[0];r->x[0]=K(13);r->x[1]=K(9);r->x[2]=v1;r->x[3]=N;CALL(M(K(0)+11),4,22);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,23);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(0)+11),2,24);v1=r->x[0];r->x[0]=s[2];r->x[1]=N;r->x[2]=v1;CALL(M(K(0)+11),3,25);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,26);v1=r->x[0];r->x[0]=K(16);r->x[1]=v1;CALL(M(K(0)+11),2,27);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(17)+11),2,28);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,29);stuck();}stuck();}
u f29354(run*r,u at){enum{base=29354};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(0)+11),2,8);s[3]=r->x[0];r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,10);s[3]=r->x[0];r->x[0]=K(8);CALL(M(K(0)+11),1,11);s[4]=r->x[0];r->x[0]=K(9);r->x[1]=s[2];r->x[2]=K(8);CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,13);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,14);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(0)+11),2,15);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,16);s[3]=r->x[0];r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(0)+11),2,17);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,18);stuck();}stuck();}
u f29373(run*r,u at){enum{base=29373};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=N;r->x[2]=s[1];CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f29382(run*r,u at){enum{base=29382};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=N;CALL(M(K(0)+11),2,8);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,10);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f29394(run*r,u at){enum{base=29394};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[1]+7);v2=v1;goto l10;
l11:;if(r->sp<BLOCK(1)){s[4]=v2;s[1]=v1;CALL(M(K(5)+11),0,10);v2=s[4];v1=s[1];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v3=M(v2-1);c=v3==K(6);if(c){goto l12;}goto l13;
l12:;v2=v2;goto l14;
l13:;goto l15;
l15:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v3=M(v3+7);v2=v3;goto l10;
l10:;c=(v2&15)==1&&v2!=N;if(c){goto l16;}goto l17;
l17:;goto l18;
l16:;goto l11;
l18:;v2=N;goto l14;
l14:;if(v2!=N){goto l19;}goto l20;
l19:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v2=M(v2-1);s[4]=v2;goto l21;
l20:;s[4]=N;goto l21;
l21:;v1=v1;goto l22;
l23:;if(r->sp<BLOCK(1)){s[1]=v1;CALL(M(K(5)+11),0,16);v1=s[1];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v2=M(v1-1);c=v2==K(7);if(c){goto l24;}goto l25;
l24:;v1=v1;goto l26;
l25:;goto l27;
l27:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}v2=M(v2+7);v1=v2;goto l22;
l22:;c=(v1&15)==1&&v1!=N;if(c){goto l28;}goto l29;
l29:;goto l30;
l28:;goto l23;
l30:;v1=N;goto l26;
l26:;if(v1!=N){goto l31;}goto l32;
l31:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v1=M(v1-1);s[1]=v1;goto l33;
l32:;s[1]=N;goto l33;
l33:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,22);stuck();}s[0]=M(s[0]+7);r->x[0]=K(8);r->x[1]=K(9);r->x[2]=s[3];CALL(M(K(0)+11),3,23);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(0)+11),2,24);s[5]=r->x[0];if(s[4]!=N){goto l34;}goto l35;
l34:;r->x[0]=K(11);r->x[1]=s[2];CALL(M(K(0)+11),2,25);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;r->x[2]=s[3];CALL(M(K(0)+11),3,26);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,27);s[4]=r->x[0];if(s[0]!=N){goto l36;}goto l37;
l36:;r->x[0]=K(13);r->x[1]=(u)8201ull;r->x[2]=s[3];CALL(M(K(0)+11),3,28);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,29);v1=r->x[0];v1=v1;goto l38;
l37:;v1=N;goto l38;
l38:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(14)+11),2,30);v1=r->x[0];s[4]=v1;goto l39;
l35:;s[4]=N;goto l39;
l39:;if(s[1]!=N){goto l40;}goto l41;
l40:;r->x[0]=K(13);r->x[1]=(u)8201ull;r->x[2]=s[3];CALL(M(K(0)+11),3,31);s[1]=r->x[0];r->x[0]=K(15);r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(0)+11),3,32);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,33);v1=r->x[0];s[1]=v1;goto l42;
l41:;s[1]=N;goto l42;
l42:;r->x[0]=K(8);r->x[1]=K(16);r->x[2]=s[3];CALL(M(K(0)+11),3,34);v1=r->x[0];r->x[0]=v1;r->x[1]=N;CALL(M(K(0)+11),2,35);v1=r->x[0];r->x[0]=s[5];r->x[1]=s[4];r->x[2]=s[0];r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(14)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,36);stuck();}stuck();}
u f29431(run*r,u at){enum{base=29431};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);r->x[1]=(u)20ull;CALL(M(K(0)+11),2,2);s[1]=r->x[0];r->x[0]=K(3);r->x[1]=N;CALL(M(K(0)+11),2,3);s[2]=r->x[0];r->x[0]=K(4);r->x[1]=T;CALL(M(K(0)+11),2,4);s[3]=r->x[0];r->x[0]=K(5);r->x[1]=N;CALL(M(K(0)+11),2,5);s[4]=r->x[0];r->x[0]=K(6);r->x[1]=N;CALL(M(K(0)+11),2,6);s[5]=r->x[0];r->x[0]=K(7);r->x[1]=N;CALL(M(K(0)+11),2,7);s[6]=r->x[0];r->x[0]=K(8);r->x[1]=(u)20ull;CALL(M(K(0)+11),2,8);s[7]=r->x[0];r->x[0]=K(9);r->x[1]=K(10);CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(0)+11),2,10);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=s[4];r->x[4]=s[5];r->x[5]=s[6];r->x[6]=s[7];r->x[7]=v1;CALL(M(K(0)+11),8,11);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,13);stuck();}stuck();}
u f29445(run*r,u at){enum{base=29445};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(s[1]+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);CALL(M(K(0)+11),1,8);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(6)+11),2,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(0)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,11);s[1]=r->x[0];r->x[0]=K(7);CALL(M(K(0)+11),1,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,13);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=s[2];CALL(M(K(0)+11),2,14);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,15);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(0)+11),3,16);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,17);stuck();}stuck();}
u f29463(run*r,u at){enum{base=29463};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[1]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,10);goto l12;
l11:;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}s[0]=M(s[0]+7);r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,13);s[3]=r->x[0];r->x[0]=K(6);CALL(M(K(0)+11),1,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(7)+11),2,15);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=s[2];CALL(M(K(0)+11),2,16);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,17);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(0)+11),3,18);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,19);stuck();}stuck();}
u f29483(run*r,u at){enum{base=29483};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[1]-1);v1=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];v1=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[1]+7);v3=v2;goto l10;
l11:;if(r->sp<BLOCK(1)){s[4]=v3;s[1]=v2;s[3]=v1;CALL(M(K(5)+11),0,10);v3=s[4];v2=s[1];v1=s[3];}if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v4=M(v3-1);c=v4==K(6);if(c){goto l12;}goto l13;
l12:;v3=v3;goto l14;
l13:;goto l15;
l15:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v4=M(v3+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v4=M(v4+7);v3=v4;goto l10;
l10:;c=(v3&15)==1&&v3!=N;if(c){goto l16;}goto l17;
l17:;goto l18;
l16:;goto l11;
l18:;v3=N;goto l14;
l14:;if(v3!=N){goto l19;}goto l20;
l19:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v3=M(v3-1);v3=v3;goto l21;
l20:;v3=(u)0ull;goto l21;
l21:;v4=v2;goto l22;
l23:;if(r->sp<BLOCK(1)){s[5]=v4;s[4]=v3;s[1]=v2;s[3]=v1;CALL(M(K(5)+11),0,16);v4=s[5];v3=s[4];v2=s[1];v1=s[3];}if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v5=M(v4-1);c=v5==K(7);if(c){goto l24;}goto l25;
l24:;v4=v4;goto l26;
l25:;goto l27;
l27:;if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v5=M(v4+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}v5=M(v5+7);v4=v5;goto l22;
l22:;c=(v4&15)==1&&v4!=N;if(c){goto l28;}goto l29;
l29:;goto l30;
l28:;goto l23;
l30:;v4=N;goto l26;
l26:;if(v4!=N){goto l31;}goto l32;
l31:;if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v4=M(v4+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v4=M(v4-1);v4=v4;goto l33;
l32:;v4=N;goto l33;
l33:;v2=v2;goto l34;
l35:;if(r->sp<BLOCK(1)){s[1]=v2;s[5]=v4;s[4]=v3;s[3]=v1;CALL(M(K(5)+11),0,22);v2=s[1];v4=s[5];v3=s[4];v1=s[3];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,23);stuck();}v5=M(v2-1);c=v5==K(8);if(c){goto l36;}goto l37;
l36:;v2=v2;goto l38;
l37:;goto l39;
l39:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}v5=M(v2+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}v5=M(v5+7);v2=v5;goto l34;
l34:;c=(v2&15)==1&&v2!=N;if(c){goto l40;}goto l41;
l41:;goto l42;
l40:;goto l35;
l42:;v2=N;goto l38;
l38:;if(v2!=N){goto l43;}goto l44;
l43:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,26);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,27);stuck();}(void)(M(v2-1));goto l45;
l44:;goto l45;
l45:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,28);stuck();}s[0]=M(s[0]+7);r->x[0]=K(9);r->x[1]=v1;r->x[2]=v3;r->x[3]=v4;CALL(M(K(0)+11),4,29);v4=r->x[0];r->x[0]=s[2];r->x[1]=v4;CALL(M(K(0)+11),2,30);v4=r->x[0];r->x[0]=v4;CALL(M(K(0)+11),1,31);v4=r->x[0];r->x[0]=K(10);r->x[1]=v4;CALL(M(K(0)+11),2,32);v4=r->x[0];r->x[0]=v4;r->x[1]=s[0];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,33);stuck();}stuck();}
u f29517(run*r,u at){enum{base=29517};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}(void)(M(v1-1));goto l9;
l8:;goto l9;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,9);goto l12;
l11:;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);CALL(M(K(0)+11),1,11);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,13);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,14);s[1]=r->x[0];r->x[0]=K(8);r->x[1]=s[2];CALL(M(K(0)+11),2,15);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,16);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,17);stuck();}stuck();}
u f29535(run*r,u at){enum{base=29535};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(v1-1);s[1]=v2;goto l9;
l8:;s[1]=K(5);goto l9;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1+7);c=(v1&15)==1&&v1!=N;if(c){goto l10;}goto l11;
l10:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v1-1);s[3]=v2;goto l12;
l11:;s[3]=N;goto l12;
l12:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1+7);if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(6);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,11);goto l15;
l14:;goto l15;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[0]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(0)+11),1,13);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(8)+11),2,15);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(0)+11),2,16);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(0)+11),3,17);v1=r->x[0];r->x[0]=K(11);r->x[1]=N;r->x[2]=v1;r->x[3]=s[3];JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,18);stuck();}stuck();}
u f29554(run*r,u at){enum{base=29554};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(v1-1);s[1]=v2;goto l9;
l8:;s[1]=K(5);goto l9;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1+7);c=(v1&15)==1&&v1!=N;if(c){goto l10;}goto l11;
l10:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v1-1);s[3]=v2;goto l12;
l11:;s[3]=N;goto l12;
l12:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1+7);if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(6);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,11);goto l15;
l14:;goto l15;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[0]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(0)+11),1,13);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(8)+11),2,15);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(0)+11),2,16);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(0)+11),3,17);v1=r->x[0];r->x[0]=K(11);r->x[1]=N;r->x[2]=v1;r->x[3]=s[3];JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,18);stuck();}stuck();}
u f29573(run*r,u at){enum{base=29573};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}(void)(M(v1-1));goto l6;
l5:;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(v1-1);v2=v2;goto l9;
l8:;v2=K(5);goto l9;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[0]=M(v1+7);r->x[0]=K(4);r->x[1]=v2;CALL(M(K(0)+11),2,9);s[2]=r->x[0];if(s[0]!=N){goto l10;}goto l11;
l10:;v2=s[0];goto l12;
l11:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,10);v2=r->x[0];r->x[0]=v2;CALL(M(K(0)+11),1,11);v2=r->x[0];v2=v2;goto l12;
l12:;r->x[0]=s[2];r->x[1]=v2;CALL(M(K(7)+11),2,12);v2=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=N;r->x[3]=v2;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f29587(run*r,u at){enum{base=29587};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}(void)(M(v1-1));goto l9;
l8:;goto l9;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(v1+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,10);goto l12;
l11:;goto l12;
l12:;r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,12);s[0]=r->x[0];r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=K(1);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,14);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[0];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,15);stuck();}stuck();}
u f29603(run*r,u at){enum{base=29603};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];v1=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(0)+11),2,5);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f29610(run*r,u at){enum{base=29610};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];v1=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(0)+11),2,5);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f29617(run*r,u at){enum{base=29617};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);CALL(M(K(5)+11),0,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,7);s[1]=r->x[0];r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(0)+11),2,8);s[3]=r->x[0];r->x[0]=K(7);CALL(M(K(0)+11),1,9);s[4]=r->x[0];v1=M(K(8)+11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,10);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(10)+11),2,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=K(1);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,13);v1=r->x[0];r->x[0]=T;r->x[1]=v1;CALL(M(K(0)+11),2,14);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,15);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[0];r->x[2]=v1;CALL(M(K(10)+11),3,16);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,17);stuck();}stuck();}
u f29635(run*r,u at){enum{base=29635};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);CALL(M(K(5)+11),0,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,7);s[1]=r->x[0];r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(0)+11),2,8);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,9);s[3]=r->x[0];r->x[0]=K(8);CALL(M(K(0)+11),1,10);s[4]=r->x[0];l4:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(9)+11),1,11);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(11)+11),2,12);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(12)+11),2,13);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f29650(run*r,u at){enum{base=29650};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=T;r->x[1]=N;CALL(M(K(0)+11),2,3);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(4)+11),2);
l2:;s[0]=M(s[0]+33);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(0)+11),3,7);v1=r->x[0];r->x[0]=v1;r->x[1]=N;CALL(M(K(0)+11),2,8);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f29661(run*r,u at){enum{base=29661};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;CALL(M(K(6)+11),0,9);s[0]=r->x[0];CALL(M(K(6)+11),0,10);s[3]=r->x[0];CALL(M(K(6)+11),0,11);s[4]=r->x[0];r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,13);s[2]=r->x[0];r->x[0]=s[3];r->x[1]=s[4];CALL(M(K(0)+11),2,14);s[5]=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(0)+11),3,15);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(0)+11),3,16);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[5];r->x[2]=s[0];r->x[3]=v1;r->x[4]=s[4];CALL(M(K(0)+11),5,17);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,18);stuck();}stuck();}
u f29680(run*r,u at){enum{base=29680};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);CALL(M(K(2)+11),0,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,7);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v2=M(v2-1);r->x[0]=K(3);r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,11);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[2];r->x[2]=v1;r->x[3]=s[1];JUMP(M(K(0)+11),4);
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,14);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}s[3]=M(s[0]-1);r->x[0]=K(5);CALL(M(K(0)+11),1,16);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,18);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,19);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[2];r->x[2]=v1;r->x[3]=s[1];JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,20);stuck();}stuck();}
u f29701(run*r,u at){enum{base=29701};u v1,v2,v3,v4;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;v1=M(K(2)+11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(4);CALL(M(K(0)+11),1,4);s[1]=r->x[0];s[2]=M(K(0)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[3]=M(s[0]+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(0)+11),1,7);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(5)+11),2,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=v1;CALL(M(K(6)+11),3,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(5)+11),2,10);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=N;JUMP(M(K(0)+11),3);
l4:;{u t0=s[0],t1=N,t2=N,t3=N,t4=N;s[0]=t0;s[1]=t1;s[2]=t2;s[3]=t3;s[4]=t4;}goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,11);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}s[5]=M(s[0]+7);r->x[0]=v1;CALL(M(K(9)+11),1,14);v1=r->x[0];v2=(r->n>1?r->x[1]:N);s[6]=(r->n>2?r->x[2]:N);s[7]=(r->n>3?r->x[3]:N);s[8]=(r->n>4?r->x[4]:N);v3=M(K(0)+11);r->x[0]=v3;r->x[1]=v1;r->x[2]=v2;CALL(M(K(10)+11),3,15);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(5)+11),2,16);v1=r->x[0];if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v2=M(s[6]-1);l7:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;s[9]=v1;r->x[0]=32;CALL(M(K(11)+11),1,18);v2=s[6];v1=s[9];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[3];v3=x+1;l8:x=r->room+16;if(x>BLOCK(2)){s[10]=v3;s[9]=v1;r->x[0]=32;CALL(M(K(11)+11),1,19);v3=s[10];v1=s[9];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[2];v2=x+1;l9:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;s[10]=v3;s[9]=v1;r->x[0]=32;CALL(M(K(11)+11),1,20);v2=s[6];v3=s[10];v1=s[9];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=s[1];v4=x+1;{u t0=s[5],t1=v4,t2=v2,t3=v3,t4=v1;s[0]=t0;s[1]=t1;s[2]=t2;s[3]=t3;s[4]=t4;}goto l5;
l5:;if(s[0]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l6;
l12:;r->x[0]=s[3];CALL(M(K(12)+11),1,21);s[6]=r->x[0];r->x[0]=s[2];CALL(M(K(12)+11),1,22);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(12)+11),1,23);s[1]=r->x[0];s[3]=M(K(0)+11);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}s[0]=M(s[2]+7);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(0)+11),1,26);v2=r->x[0];r->x[0]=s[0];r->x[1]=v2;CALL(M(K(5)+11),2,27);v2=r->x[0];r->x[0]=s[3];r->x[1]=s[6];r->x[2]=v2;CALL(M(K(10)+11),3,28);v2=r->x[0];r->x[0]=K(13);r->x[1]=v2;CALL(M(K(0)+11),2,29);s[6]=r->x[0];r->x[0]=N;CALL(M(K(0)+11),1,30);v2=r->x[0];r->x[0]=s[6];r->x[1]=s[1];r->x[2]=v2;CALL(M(K(5)+11),3,31);v2=r->x[0];r->x[0]=K(14);r->x[1]=s[4];r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,32);stuck();}stuck();}
u f29734(run*r,u at){enum{base=29734};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,11);goto l12;
l11:;goto l12;
l12:;CALL(M(K(6)+11),0,12);s[0]=r->x[0];r->x[0]=K(7);r->x[1]=s[2];CALL(M(K(8)+11),2,13);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}s[4]=M(v1-1);s[5]=K(9);r->x[0]=K(7);r->x[1]=s[2];CALL(M(K(8)+11),2,16);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(10)+11),2,17);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(12)+11),2,18);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(13)+11),2,19);s[5]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,20);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(14)+11),2,21);s[2]=r->x[0];r->x[0]=K(15);CALL(M(K(0)+11),1,22);s[6]=r->x[0];r->x[0]=K(16);r->x[1]=s[3];CALL(M(K(0)+11),2,23);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;r->x[2]=K(15);CALL(M(K(0)+11),3,24);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(0)+11),1,25);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(14)+11),3,26);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(0)+11),3,27);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;CALL(M(K(0)+11),2,28);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(0)+11),3,29);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,30);stuck();}stuck();}
u f29765(run*r,u at){enum{base=29765};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f29768(run*r,u at){enum{base=29768};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);if(s[0]!=N){goto l7;}goto l8;
l7:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l9;}goto l10;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l11;
l10:;r->x[0]=K(2);r->x[1]=K(5);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l11;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);CALL(M(K(6)+11),0,11);s[4]=r->x[0];CALL(M(K(6)+11),0,12);s[5]=r->x[0];r->x[0]=K(7);r->x[1]=s[4];CALL(M(K(0)+11),2,13);s[6]=r->x[0];r->x[0]=K(8);CALL(M(K(0)+11),1,14);s[7]=r->x[0];r->x[0]=K(6);CALL(M(K(0)+11),1,15);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[7];r->x[2]=K(8);r->x[3]=v1;CALL(M(K(0)+11),4,16);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(0)+11),2,17);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;r->x[2]=s[4];CALL(M(K(0)+11),3,18);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(0)+11),2,19);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,20);s[7]=r->x[0];v1=K(12);r->x[0]=v1;r->x[1]=s[3];CALL(M(K(11)+11),2,21);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(13)+11),2,22);s[7]=r->x[0];r->x[0]=K(0);CALL(M(K(0)+11),1,23);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];CALL(M(K(13)+11),2,24);s[3]=r->x[0];r->x[0]=K(9);r->x[1]=s[2];CALL(M(K(0)+11),2,25);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,26);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(0)+11),2,27);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;r->x[2]=s[5];CALL(M(K(0)+11),3,28);s[0]=r->x[0];r->x[0]=K(15);r->x[1]=s[1];CALL(M(K(0)+11),2,29);v1=r->x[0];r->x[0]=K(16);r->x[1]=v1;r->x[2]=s[5];CALL(M(K(0)+11),3,30);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[5];r->x[2]=s[4];r->x[3]=s[3];r->x[4]=s[0];r->x[5]=v1;CALL(M(K(0)+11),6,31);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(0)+11),3,32);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[1];r->x[2]=s[6];r->x[3]=v1;JUMP(M(K(0)+11),4);
l8:;CALL(M(K(6)+11),0,33);s[6]=r->x[0];CALL(M(K(6)+11),0,34);s[7]=r->x[0];CALL(M(K(6)+11),0,35);s[5]=r->x[0];r->x[0]=K(7);r->x[1]=s[7];CALL(M(K(0)+11),2,36);s[4]=r->x[0];r->x[0]=K(8);CALL(M(K(0)+11),1,37);s[3]=r->x[0];r->x[0]=K(6);CALL(M(K(0)+11),1,38);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[3];r->x[2]=K(8);r->x[3]=v1;CALL(M(K(0)+11),4,39);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(0)+11),2,40);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;r->x[2]=s[7];CALL(M(K(0)+11),3,41);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(0)+11),2,42);s[3]=r->x[0];r->x[0]=K(6);CALL(M(K(0)+11),1,43);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(0)+11),2,44);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(0)+11),2,45);s[3]=r->x[0];r->x[0]=K(0);r->x[1]=s[5];CALL(M(K(0)+11),2,46);s[0]=r->x[0];r->x[0]=K(15);r->x[1]=s[2];CALL(M(K(0)+11),2,47);v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(0)+11),2,48);s[2]=r->x[0];r->x[0]=K(0);r->x[1]=s[5];CALL(M(K(0)+11),2,49);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[2];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,50);s[2]=r->x[0];r->x[0]=K(15);r->x[1]=s[1];CALL(M(K(0)+11),2,51);v1=r->x[0];r->x[0]=K(16);r->x[1]=v1;r->x[2]=s[6];CALL(M(K(0)+11),3,52);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[6];r->x[2]=s[7];r->x[3]=s[0];r->x[4]=s[2];r->x[5]=v1;CALL(M(K(0)+11),6,53);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,54);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[1];r->x[2]=s[4];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,55);stuck();}stuck();}
u f29824(run*r,u at){enum{base=29824};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f29827(run*r,u at){enum{base=29827};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);CALL(M(K(0)+11),1,5);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f29836(run*r,u at){enum{base=29836};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);CALL(M(K(5)+11),0,8);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,10);s[2]=r->x[0];r->x[0]=s[1];r->x[1]=s[3];r->x[2]=K(3);CALL(M(K(6)+11),3,11);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(8)+11),2,13);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,14);stuck();}stuck();}
u f29851(run*r,u at){enum{base=29851};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;r->x[0]=K(6);r->x[1]=s[2];r->x[2]=(u)4ull;CALL(M(K(0)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=(u)22ull;r->x[2]=v1;CALL(M(K(0)+11),3,10);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f29863(run*r,u at){enum{base=29863};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);s[1]=r->x[0];r->x[0]=K(7);r->x[1]=K(6);CALL(M(K(0)+11),2,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(0)+11),3,8);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,10);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=K(9);CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;r->x[2]=(u)30ull;CALL(M(K(0)+11),3,12);s[0]=r->x[0];r->x[0]=K(7);r->x[1]=K(9);CALL(M(K(0)+11),2,13);s[2]=r->x[0];r->x[0]=K(10);r->x[1]=K(6);CALL(M(K(0)+11),2,14);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,15);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[0];r->x[2]=v1;r->x[3]=K(6);CALL(M(K(0)+11),4,16);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,17);stuck();}stuck();}
u f29881(run*r,u at){enum{base=29881};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,7);s[1]=r->x[0];r->x[0]=K(7);r->x[1]=K(6);r->x[2]=(u)4ull;CALL(M(K(0)+11),3,8);s[0]=r->x[0];r->x[0]=K(7);r->x[1]=K(6);r->x[2]=(u)8ull;CALL(M(K(0)+11),3,9);s[2]=r->x[0];r->x[0]=K(8);r->x[1]=(u)12ull;r->x[2]=K(6);CALL(M(K(0)+11),3,10);s[3]=r->x[0];r->x[0]=K(8);r->x[1]=K(6);r->x[2]=(u)32ull;CALL(M(K(0)+11),3,11);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[0];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(0)+11),4,13);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f29896(run*r,u at){enum{base=29896};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);s[0]=r->x[0];r->x[0]=K(7);r->x[1]=s[1];CALL(M(K(0)+11),2,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)16ull;CALL(M(K(0)+11),3,8);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[0];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f29906(run*r,u at){enum{base=29906};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)32ull;CALL(M(K(0)+11),3,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)8ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f29915(run*r,u at){enum{base=29915};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)22ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f29923(run*r,u at){enum{base=29923};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=(u)42ull;r->x[2]=K(8);r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f29931(run*r,u at){enum{base=29931};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)16ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f29938(run*r,u at){enum{base=29938};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)64ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f29945(run*r,u at){enum{base=29945};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)9887014715392ull;CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)22ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f29953(run*r,u at){enum{base=29953};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)48ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f29960(run*r,u at){enum{base=29960};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)32ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f29967(run*r,u at){enum{base=29967};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)16ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f29974(run*r,u at){enum{base=29974};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;r->x[0]=K(6);r->x[1]=s[2];r->x[2]=s[1];r->x[3]=(u)0ull;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f29984(run*r,u at){enum{base=29984};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f29991(run*r,u at){enum{base=29991};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)22ull;CALL(M(K(0)+11),3,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)18446744073709551584ull;CALL(M(K(0)+11),3,8);v1=r->x[0];r->x[0]=K(9);r->x[1]=(u)9887014715392ull;r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f30001(run*r,u at){enum{base=30001};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;{u a=s[2],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}v1=x;{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=K(9);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f30014(run*r,u at){enum{base=30014};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)32ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f30022(run*r,u at){enum{base=30022};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)18446744073709551612ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f30030(run*r,u at){enum{base=30030};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,11);goto l12;
l11:;goto l12;
l12:;{u a=(u)16ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,12);x=r->x[0];}}v1=x;{u a=v1,b=(u)10ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,13);x=r->x[0];}}v1=x;r->x[0]=K(8);r->x[1]=s[3];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,14);stuck();}stuck();}
u f30045(run*r,u at){enum{base=30045};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l9;
l8:;goto l9;
l9:;{u a=(u)16ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}v1=x;{u a=v1,b=(u)10ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f30057(run*r,u at){enum{base=30057};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)6ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f30065(run*r,u at){enum{base=30065};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)10ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
