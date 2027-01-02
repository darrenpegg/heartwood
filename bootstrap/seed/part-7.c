// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f31426(run*r,u at){enum{base=31426};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,9);v2=r->x[0];l7:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,10);v2=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f31438(run*r,u at){enum{base=31438};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f31440(run*r,u at){enum{base=31440};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31444(run*r,u at){enum{base=31444};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,9);v2=r->x[0];l7:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,10);v2=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f31456(run*r,u at){enum{base=31456};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=M(v1+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);{u y=K(1),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f31459(run*r,u at){enum{base=31459};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31463(run*r,u at){enum{base=31463};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,9);v2=r->x[0];l7:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,10);v2=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f31475(run*r,u at){enum{base=31475};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=M(v1+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);{u y=K(1),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f31478(run*r,u at){enum{base=31478};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31482(run*r,u at){enum{base=31482};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,9);v2=r->x[0];l7:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,10);v2=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f31494(run*r,u at){enum{base=31494};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=M(v1+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);{u y=K(1),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f31497(run*r,u at){enum{base=31497};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31501(run*r,u at){enum{base=31501};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,9);v2=r->x[0];l7:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,10);v2=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f31513(run*r,u at){enum{base=31513};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=M(v1+33);r->x[0]=(u)46ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);{u y=K(1),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f31516(run*r,u at){enum{base=31516};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31520(run*r,u at){enum{base=31520};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)8ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,6);r->x[0]=s[0];CALL(M(K(7)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f31530(run*r,u at){enum{base=31530};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31534(run*r,u at){enum{base=31534};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)8ull;CALL(M(K(5)+11),3,5);r->x[0]=s[0];CALL(M(K(6)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f31543(run*r,u at){enum{base=31543};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31547(run*r,u at){enum{base=31547};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=v2;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=s[2];CALL(M(K(6)+11),3,9);r->x[0]=s[0];CALL(M(K(7)+11),1,10);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,11);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f31560(run*r,u at){enum{base=31560};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31564(run*r,u at){enum{base=31564};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,5);r->x[0]=s[0];CALL(M(K(6)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f31573(run*r,u at){enum{base=31573};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31577(run*r,u at){enum{base=31577};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(5)+11),2,5);r->x[0]=s[0];CALL(M(K(6)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f31586(run*r,u at){enum{base=31586};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31590(run*r,u at){enum{base=31590};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,8);r->x[0]=s[0];CALL(M(K(6)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f31602(run*r,u at){enum{base=31602};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31606(run*r,u at){enum{base=31606};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,8);r->x[0]=s[0];CALL(M(K(6)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f31618(run*r,u at){enum{base=31618};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31622(run*r,u at){enum{base=31622};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,8);r->x[0]=s[0];CALL(M(K(6)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f31634(run*r,u at){enum{base=31634};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31638(run*r,u at){enum{base=31638};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=s[1];CALL(M(K(6)+11),3,9);r->x[0]=s[0];CALL(M(K(7)+11),1,10);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,11);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f31651(run*r,u at){enum{base=31651};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31655(run*r,u at){enum{base=31655};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)34ull;r->x[1]=v2;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,8);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)34ull;CALL(M(K(6)+11),3,9);r->x[0]=s[0];CALL(M(K(7)+11),1,10);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,11);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f31668(run*r,u at){enum{base=31668};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31672(run*r,u at){enum{base=31672};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)34ull;r->x[1]=v2;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,8);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)34ull;CALL(M(K(6)+11),3,9);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,10);r->x[0]=s[0];CALL(M(K(8)+11),1,11);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,12);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f31686(run*r,u at){enum{base=31686};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31690(run*r,u at){enum{base=31690};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)34ull;r->x[1]=v2;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,8);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)34ull;CALL(M(K(6)+11),3,9);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,10);r->x[0]=s[0];CALL(M(K(8)+11),1,11);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,12);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f31704(run*r,u at){enum{base=31704};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31708(run*r,u at){enum{base=31708};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,8);r->x[0]=s[0];CALL(M(K(6)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f31720(run*r,u at){enum{base=31720};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31724(run*r,u at){enum{base=31724};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,8);r->x[0]=s[0];CALL(M(K(6)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f31736(run*r,u at){enum{base=31736};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31740(run*r,u at){enum{base=31740};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,8);r->x[0]=s[0];CALL(M(K(6)+11),1,9);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f31752(run*r,u at){enum{base=31752};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31756(run*r,u at){enum{base=31756};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(5)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,9);r->x[0]=s[0];CALL(M(K(7)+11),1,10);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,11);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f31769(run*r,u at){enum{base=31769};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31773(run*r,u at){enum{base=31773};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(5)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=s[1];r->x[3]=s[2];CALL(M(K(6)+11),4,9);r->x[0]=s[0];CALL(M(K(7)+11),1,10);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,11);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f31786(run*r,u at){enum{base=31786};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31790(run*r,u at){enum{base=31790};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,5);CALL(M(K(6)+11),0,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,7);r->x[0]=s[0];CALL(M(K(8)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f31801(run*r,u at){enum{base=31801};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31805(run*r,u at){enum{base=31805};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)16ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,6);r->x[0]=s[0];CALL(M(K(7)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f31815(run*r,u at){enum{base=31815};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31819(run*r,u at){enum{base=31819};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)14ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)34ull;r->x[1]=(u)18ull;CALL(M(K(6)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,7);r->x[0]=s[0];CALL(M(K(8)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f31830(run*r,u at){enum{base=31830};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31834(run*r,u at){enum{base=31834};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,6);r->x[0]=s[0];CALL(M(K(7)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f31844(run*r,u at){enum{base=31844};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31848(run*r,u at){enum{base=31848};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)62ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)34ull;r->x[1]=(u)50ull;CALL(M(K(6)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,7);r->x[0]=s[0];CALL(M(K(8)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f31859(run*r,u at){enum{base=31859};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31863(run*r,u at){enum{base=31863};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(7)+11),2,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(8)+11),3,8);r->x[0]=s[0];CALL(M(K(9)+11),1,9);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,10);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f31875(run*r,u at){enum{base=31875};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31879(run*r,u at){enum{base=31879};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(7)+11),2,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(8)+11),3,8);r->x[0]=s[0];CALL(M(K(9)+11),1,9);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,10);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f31891(run*r,u at){enum{base=31891};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31895(run*r,u at){enum{base=31895};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(6)+11),3,6);r->x[0]=s[0];CALL(M(K(7)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f31905(run*r,u at){enum{base=31905};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31909(run*r,u at){enum{base=31909};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;r->x[0]=(u)32ull;r->x[1]=(u)58ull;CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(2)+11),2,5);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f31916(run*r,u at){enum{base=31916};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31920(run*r,u at){enum{base=31920};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;r->x[0]=(u)32ull;r->x[1]=(u)56ull;CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(2)+11),2,5);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f31927(run*r,u at){enum{base=31927};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31931(run*r,u at){enum{base=31931};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;r->x[0]=(u)32ull;r->x[1]=(u)114ull;CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(4)+11),2,5);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f31938(run*r,u at){enum{base=31938};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31942(run*r,u at){enum{base=31942};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;r->x[0]=(u)32ull;r->x[1]=(u)82ull;CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(4)+11),2,5);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f31949(run*r,u at){enum{base=31949};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31953(run*r,u at){enum{base=31953};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,7);r->x[0]=s[0];CALL(M(K(8)+11),1,8);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,9);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f31964(run*r,u at){enum{base=31964};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31968(run*r,u at){enum{base=31968};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(7)+11),2,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(8)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,9);r->x[0]=s[0];CALL(M(K(10)+11),1,10);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(11)+11),2,11);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f31981(run*r,u at){enum{base=31981};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31985(run*r,u at){enum{base=31985};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=v2;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,8);r->x[0]=s[1];r->x[1]=(u)56ull;r->x[2]=(u)32ull;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f31995(run*r,u at){enum{base=31995};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f31999(run*r,u at){enum{base=31999};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)54ull;r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f32005(run*r,u at){enum{base=32005};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32009(run*r,u at){enum{base=32009};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;CALL(M(K(5)+11),2,8);r->x[0]=(u)22ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f32019(run*r,u at){enum{base=32019};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32023(run*r,u at){enum{base=32023};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;CALL(M(K(5)+11),2,8);r->x[0]=(u)6ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f32033(run*r,u at){enum{base=32033};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32037(run*r,u at){enum{base=32037};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=N;r->x[2]=s[2];CALL(M(K(5)+11),3,8);r->x[0]=(u)34ull;r->x[1]=s[1];CALL(M(K(6)+11),2,9);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)0ull;CALL(M(K(7)+11),3,10);r->x[0]=s[0];CALL(M(K(8)+11),1,11);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(9)+11),2,12);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f32051(run*r,u at){enum{base=32051};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32055(run*r,u at){enum{base=32055};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];CALL(M(K(5)+11),2,8);r->x[0]=(u)46ull;r->x[1]=s[0];CALL(M(K(5)+11),2,9);r->x[0]=(u)58ull;r->x[1]=(u)32ull;CALL(M(K(5)+11),2,10);{u y=K(6),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(7)+11),0,11);r->x[0]=(u)16ull;r->x[1]=(u)0ull;CALL(M(K(8)+11),2,12);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,13);r->x[0]=(u)32ull;JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f32070(run*r,u at){enum{base=32070};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32074(run*r,u at){enum{base=32074};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[1]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);s[1]=r->x[0];r->x[0]=s[2];r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(5)+11),3,12);r->x[0]=s[0];r->x[1]=(u)56ull;r->x[2]=(u)112ull;CALL(M(K(5)+11),3,13);r->x[0]=(u)18ull;r->x[1]=s[1];CALL(M(K(6)+11),2,14);r->x[0]=(u)20ull;r->x[1]=(u)56ull;r->x[2]=(u)65536ull;CALL(M(K(7)+11),3,15);r->x[0]=(u)58ull;r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(8)+11),3,16);CALL(M(K(9)+11),0,17);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)112ull;CALL(M(K(8)+11),3,18);r->x[0]=(u)32ull;CALL(M(K(10)+11),1,19);{u y=K(11),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,20);stuck();}stuck();}
u f32095(run*r,u at){enum{base=32095};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32099(run*r,u at){enum{base=32099};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=(u)18ull;r->x[1]=v1;CALL(M(K(5)+11),2,5);CALL(M(K(6)+11),0,6);CALL(M(K(7)+11),0,7);CALL(M(K(8)+11),0,8);{u y=K(9),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f32109(run*r,u at){enum{base=32109};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32113(run*r,u at){enum{base=32113};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,12);stuck();}s[3]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,13);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,14);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,15);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,16);s[3]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[4];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,17);r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,18);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(6)+11),3,19);r->x[0]=(u)34ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,20);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,21);r->x[0]=(u)34ull;r->x[1]=s[3];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,22);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,23);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(8)+11),3,24);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,25);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(10)+11),3,26);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,27);r->x[0]=s[0];r->x[1]=(u)32ull;r->x[2]=(u)34ull;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,28);stuck();}stuck();}
u f32142(run*r,u at){enum{base=32142};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32146(run*r,u at){enum{base=32146};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,9);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,11);s[2]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[3];r->x[2]=(u)62ull;CALL(M(K(5)+11),3,12);r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(6)+11),3,13);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(7)+11),3,14);r->x[0]=(u)34ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(6)+11),3,15);{u y=K(8),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(9)+11),3,16);r->x[0]=(u)34ull;r->x[1]=(u)46ull;r->x[2]=(u)34ull;r->x[3]=(u)32ull;CALL(M(K(10)+11),4,17);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,18);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,19);r->x[0]=s[0];r->x[1]=(u)32ull;r->x[2]=(u)34ull;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,20);stuck();}stuck();}
u f32167(run*r,u at){enum{base=32167};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32171(run*r,u at){enum{base=32171};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,12);stuck();}s[2]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,13);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,14);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,15);s[2]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[3];r->x[2]=(u)0ull;CALL(M(K(5)+11),3,16);r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=(u)0ull;CALL(M(K(5)+11),3,17);v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l7;}goto l8;
l7:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l9;}goto l10;
l9:;v2=M(s[0]+((i)(u)58ull>>1));v2=v2;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(6)+11),1,18);v2=r->x[0];v2=v2;goto l11;
l11:;v2=v2;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(6)+11),1,19);v2=r->x[0];v2=v2;goto l12;
l12:;r->x[0]=v2;r->x[1]=(u)32ull;r->x[2]=(u)32ull;r->x[3]=(u)34ull;CALL(M(K(7)+11),4,20);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)0ull;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,21);stuck();}stuck();}
u f32193(run*r,u at){enum{base=32193};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32197(run*r,u at){enum{base=32197};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=v2;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,7);r->x[0]=s[0];CALL(M(K(4)+11),1,8);v2=r->x[0];r->x[0]=(u)34ull;r->x[1]=v2;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,9);r->x[0]=T;r->x[1]=(u)8ull;r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f32208(run*r,u at){enum{base=32208};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32212(run*r,u at){enum{base=32212};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=v2;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,7);r->x[0]=s[0];CALL(M(K(4)+11),1,8);v2=r->x[0];r->x[0]=(u)34ull;r->x[1]=v2;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,9);r->x[0]=T;r->x[1]=(u)0ull;r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f32223(run*r,u at){enum{base=32223};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32227(run*r,u at){enum{base=32227};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,9);r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f32238(run*r,u at){enum{base=32238};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32242(run*r,u at){enum{base=32242};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;CALL(M(K(4)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,7);s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(5)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,9);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(7)+11),2,10);r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f32254(run*r,u at){enum{base=32254};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32258(run*r,u at){enum{base=32258};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=v2;r->x[3]=v1;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32265(run*r,u at){enum{base=32265};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32269(run*r,u at){enum{base=32269};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=(u)2ull;r->x[2]=v2;r->x[3]=v1;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32276(run*r,u at){enum{base=32276};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32280(run*r,u at){enum{base=32280};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=(u)4ull;r->x[2]=v2;r->x[3]=v1;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32287(run*r,u at){enum{base=32287};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32291(run*r,u at){enum{base=32291};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=(u)6ull;r->x[2]=v2;r->x[3]=v1;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32298(run*r,u at){enum{base=32298};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32302(run*r,u at){enum{base=32302};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f32310(run*r,u at){enum{base=32310};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32314(run*r,u at){enum{base=32314};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f32322(run*r,u at){enum{base=32322};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32326(run*r,u at){enum{base=32326};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f32334(run*r,u at){enum{base=32334};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32338(run*r,u at){enum{base=32338};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f32346(run*r,u at){enum{base=32346};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32350(run*r,u at){enum{base=32350};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f32358(run*r,u at){enum{base=32358};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32362(run*r,u at){enum{base=32362};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)64ull;CALL(M(K(6)+11),3,6);r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,7);r->x[0]=s[2];r->x[1]=s[2];CALL(M(K(8)+11),2,8);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f32372(run*r,u at){enum{base=32372};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32376(run*r,u at){enum{base=32376};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(5)+11),2,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,6);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(7)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)50ull;CALL(M(K(8)+11),3,8);r->x[0]=s[0];CALL(M(K(9)+11),1,9);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,10);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f32388(run*r,u at){enum{base=32388};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32392(run*r,u at){enum{base=32392};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f32400(run*r,u at){enum{base=32400};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32404(run*r,u at){enum{base=32404};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f32412(run*r,u at){enum{base=32412};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32416(run*r,u at){enum{base=32416};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);l7:x=r->room+48;if(x>BLOCK(2)){s[2]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,6);v1=s[2];v2=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f32424(run*r,u at){enum{base=32424};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(1)+11),3,2);v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[3];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32428(run*r,u at){enum{base=32428};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32432(run*r,u at){enum{base=32432};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v1-1);r->x[0]=v2;r->x[1]=(u)34ull;CALL(M(K(4)+11),2,9);v2=r->x[0];l7:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,10);v2=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f32444(run*r,u at){enum{base=32444};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32446(run*r,u at){enum{base=32446};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32450(run*r,u at){enum{base=32450};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);l7:x=r->room+48;if(x>BLOCK(2)){s[2]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,6);v1=s[2];v2=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f32458(run*r,u at){enum{base=32458};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(1)+11),3,2);v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[3];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32462(run*r,u at){enum{base=32462};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32466(run*r,u at){enum{base=32466};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v1-1);r->x[0]=v2;r->x[1]=(u)34ull;CALL(M(K(4)+11),2,9);v2=r->x[0];l7:x=r->room+48;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,10);v2=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f32478(run*r,u at){enum{base=32478};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32480(run*r,u at){enum{base=32480};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32484(run*r,u at){enum{base=32484};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,6);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;{u t0=s[2],t1=s[1];v1=t0;v2=t1;}goto l9;
l8:;{u t0=s[1],t1=s[2];v1=t0;v2=t1;}goto l9;
l9:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)2ull;JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f32492(run*r,u at){enum{base=32492};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32496(run*r,u at){enum{base=32496};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=(u)18446744073709551614ull;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32503(run*r,u at){enum{base=32503};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32507(run*r,u at){enum{base=32507};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32514(run*r,u at){enum{base=32514};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32518(run*r,u at){enum{base=32518};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);v3=M(K(4)+11);v4=M(K(5)+11);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32525(run*r,u at){enum{base=32525};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32529(run*r,u at){enum{base=32529};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);v3=M(K(4)+11);v4=M(K(5)+11);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32536(run*r,u at){enum{base=32536};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32540(run*r,u at){enum{base=32540};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);v3=M(K(4)+11);v4=M(K(5)+11);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f32547(run*r,u at){enum{base=32547};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32551(run*r,u at){enum{base=32551};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=T;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32558(run*r,u at){enum{base=32558};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32562(run*r,u at){enum{base=32562};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=T;r->x[4]=T;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32569(run*r,u at){enum{base=32569};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32573(run*r,u at){enum{base=32573};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32580(run*r,u at){enum{base=32580};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32584(run*r,u at){enum{base=32584};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v2;r->x[2]=v1;r->x[3]=N;r->x[4]=T;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32591(run*r,u at){enum{base=32591};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32595(run*r,u at){enum{base=32595};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[2];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l11;
l11:;s[2]=v1;goto l12;
l8:;r->x[0]=s[2];CALL(M(K(4)+11),1,7);v1=r->x[0];s[2]=v1;goto l12;
l12:;r->x[0]=s[1];CALL(M(K(5)+11),1,8);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l14:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[1];CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[1];CALL(M(K(6)+11),1,10);v1=r->x[0];v1=v1;goto l20;
l20:;c=v1==K(7);if(c){goto l13;}goto l21;
l13:;r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(8)+11),2,11);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(9)+11),1,12);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(10)+11),3,13);r->x[0]=s[0];r->x[1]=s[4];JUMP(M(K(11)+11),2);
l21:;r->x[0]=s[1];CALL(M(K(12)+11),1,14);v1=r->x[0];{u a=(u)126ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,15);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(14)+11),3,16);{u a=(u)126ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,17);x=r->x[0];}}v1=x;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=v1;CALL(M(K(15)+11),3,18);r->x[0]=s[0];CALL(M(K(9)+11),1,19);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(16)+11),2,20);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,21);stuck();}stuck();}
u f32617(run*r,u at){enum{base=32617};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32621(run*r,u at){enum{base=32621};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,6);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=(u)34ull;CALL(M(K(4)+11),2,7);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;r->x[2]=(u)8ull;r->x[3]=s[1];r->x[4]=s[2];JUMP(M(K(5)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f32630(run*r,u at){enum{base=32630};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32634(run*r,u at){enum{base=32634};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);r->x[0]=v2;r->x[1]=(u)32ull;CALL(M(K(4)+11),2,6);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=(u)34ull;CALL(M(K(4)+11),2,7);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;r->x[2]=(u)0ull;r->x[3]=s[1];r->x[4]=s[2];JUMP(M(K(5)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f32643(run*r,u at){enum{base=32643};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32647(run*r,u at){enum{base=32647};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[3]=M(v1-1);r->x[0]=s[3];CALL(M(K(4)+11),1,6);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[3];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[3];CALL(M(K(5)+11),1,8);v1=r->x[0];v1=v1;goto l14;
l14:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);v1=s[4];x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;{u a=v1,b=(u)4094ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l17;}goto l18;
l17:;v1=N;goto l19;
l18:;v1=T;goto l19;
l19:;v1=v1;goto l20;
l15:;v1=N;goto l20;
l20:;if(v1!=N){goto l21;}goto l22;
l21:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l25;}goto l26;
l25:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[3];CALL(M(K(5)+11),1,11);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[3];CALL(M(K(5)+11),1,12);v1=r->x[0];v1=v1;goto l28;
l28:;v1=v1;goto l29;
l22:;v1=N;goto l29;
l29:;s[4]=v1;goto l30;
l8:;s[4]=N;goto l30;
l30:;r->x[0]=s[0];r->x[1]=(u)32ull;CALL(M(K(7)+11),2,13);s[0]=r->x[0];if(s[4]!=N){goto l31;}goto l32;
l31:;s[3]=N;goto l33;
l32:;r->x[0]=s[3];r->x[1]=(u)34ull;CALL(M(K(7)+11),2,14);v1=r->x[0];s[3]=v1;goto l33;
l33:;if(s[4]!=N){goto l34;}goto l35;
l34:;r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(8)+11),2,15);goto l36;
l35:;r->x[0]=s[0];r->x[1]=s[3];CALL(M(K(9)+11),2,16);goto l36;
l36:;r->x[0]=(u)6ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,17);stuck();}stuck();}
u f32665(run*r,u at){enum{base=32665};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32669(run*r,u at){enum{base=32669};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];v2=K(5);r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v2;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f32675(run*r,u at){enum{base=32675};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)32ull;r->x[1]=(u)8ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32677(run*r,u at){enum{base=32677};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32681(run*r,u at){enum{base=32681};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,4);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,5);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)490ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=s[1];r->x[1]=K(6);r->x[2]=v1;CALL(M(K(7)+11),3,8);s[1]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)8ull;CALL(M(K(8)+11),3,9);r->x[0]=(u)32ull;r->x[1]=(u)10ull;CALL(M(K(9)+11),2,10);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(10)+11),2,11);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)18446744073709551608ull;CALL(M(K(11)+11),3,12);r->x[0]=(u)32ull;r->x[1]=(u)8ull;CALL(M(K(9)+11),2,13);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(10)+11),2,14);r->x[0]=s[0];CALL(M(K(12)+11),1,15);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(13)+11),2,16);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,17);stuck();}stuck();}
u f32699(run*r,u at){enum{base=32699};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32703(run*r,u at){enum{base=32703};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[3]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,9);s[4]=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[2];CALL(M(K(5)+11),1,10);v1=r->x[0];v1=v1;goto l11;
l11:;s[2]=v1;goto l12;
l8:;r->x[0]=s[2];CALL(M(K(5)+11),1,11);v1=r->x[0];s[2]=v1;goto l12;
l12:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[3];CALL(M(K(5)+11),1,12);v1=r->x[0];v1=v1;goto l17;
l17:;s[3]=v1;goto l18;
l14:;r->x[0]=s[3];CALL(M(K(5)+11),1,13);v1=r->x[0];s[3]=v1;goto l18;
l18:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(6)+11),1,14);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(6)+11),1,15);v1=r->x[0];v1=v1;goto l24;
l24:;{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l25:;r->x[0]=K(8);r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(9)+11),3,17);s[5]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l29;}goto l30;
l29:;v1=M(s[0]+((i)(u)490ull>>1));v1=v1;goto l31;
l30:;r->x[0]=s[0];CALL(M(K(10)+11),1,18);v1=r->x[0];v1=v1;goto l31;
l31:;v1=v1;goto l32;
l28:;r->x[0]=s[0];CALL(M(K(10)+11),1,19);v1=r->x[0];v1=v1;goto l32;
l32:;r->x[0]=s[4];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(11)+11),3,20);s[5]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(12)+11),2,21);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l34:;r->x[0]=s[4];r->x[1]=(u)2ull;CALL(M(K(13)+11),2,22);r->x[0]=(u)2ull;r->x[1]=s[5];CALL(M(K(14)+11),2,23);goto l33;
l33:;r->x[0]=s[4];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=T;r->x[4]=s[5];CALL(M(K(15)+11),5,24);r->x[0]=s[0];CALL(M(K(16)+11),1,25);s[5]=r->x[0];r->x[0]=s[5];r->x[1]=s[4];CALL(M(K(17)+11),2,26);r->x[0]=s[0];r->x[1]=s[5];JUMP(M(K(18)+11),2);
l26:;r->x[0]=s[4];r->x[1]=s[4];CALL(M(K(19)+11),2,27);v1=r->x[0];l35:x=r->room+80;if(x>BLOCK(2)){s[5]=v1;r->x[0]=(u)160ull;CALL(M(K(20)+11),1,28);v1=s[5];goto l35;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(21);o[0]=(u)659723ull;o[5]=s[1];o[6]=s[4];o[7]=s[2];o[8]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(22);r->x[2]=v1;r->x[3]=v2;CALL(M(K(23)+11),4,29);r->x[0]=s[0];CALL(M(K(16)+11),1,30);s[5]=r->x[0];r->x[0]=s[5];r->x[1]=(u)32ull;CALL(M(K(17)+11),2,31);r->x[0]=s[0];r->x[1]=s[5];JUMP(M(K(18)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,32);stuck();}stuck();}
u f32736(run*r,u at){enum{base=32736};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(1)+11),2,2);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);goto l1;
l1:;v1=M(s[0]+49);{u a=v1,b=(u)9223372036854775808ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;v1=M(s[0]+57);{u a=v1,b=(u)9223372036854775806ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l5;
l3:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);goto l5;
l5:;v1=M(s[0]+41);r->x[0]=(u)32ull;r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f32744(run*r,u at){enum{base=32744};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32748(run*r,u at){enum{base=32748};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,6);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[2];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[2];CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1;goto l14;
l14:;s[4]=v1;goto l15;
l8:;s[4]=N;goto l15;
l15:;l16:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,10);goto l16;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;if(s[4]!=N){goto l17;}goto l18;
l17:;{u a=s[4],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l19:;r->x[0]=K(10);r->x[1]=s[4];CALL(M(K(11)+11),2,12);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,13);v1=r->x[0];l20:x=r->room+64;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)128ull;CALL(M(K(7)+11),1,14);v1=s[1];goto l20;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[3];o[7]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,15);goto l21;
l18:;if(s[4]!=N){goto l22;}goto l23;
l22:;{u a=s[4],b=(u)124ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l24;}goto l23;
l24:;r->x[0]=K(10);r->x[1]=s[4];CALL(M(K(11)+11),2,17);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,18);v1=r->x[0];l25:x=r->room+80;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)160ull;CALL(M(K(7)+11),1,19);v1=s[1];goto l25;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)659723ull;o[5]=s[5];o[6]=s[3];o[7]=s[4];o[8]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,20);goto l21;
l23:;if(s[4]!=N){goto l26;}goto l27;
l26:;r->x[0]=K(10);r->x[1]=s[4];CALL(M(K(11)+11),2,21);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,22);v1=r->x[0];v2=K(17);r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,23);goto l21;
l27:;r->x[0]=s[2];CALL(M(K(4)+11),1,24);s[1]=r->x[0];CALL(M(K(18)+11),0,25);s[4]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(11)+11),2,26);v1=r->x[0];l28:x=r->room+80;if(x>BLOCK(2)){s[6]=v1;r->x[0]=(u)160ull;CALL(M(K(7)+11),1,27);v1=s[6];goto l28;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(19);o[0]=(u)659723ull;o[5]=s[5];o[6]=s[2];o[7]=s[1];o[8]=s[3];o[9]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,28);goto l21;
l21:;r->x[0]=s[0];CALL(M(K(20)+11),1,29);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=(u)32ull;CALL(M(K(21)+11),2,30);r->x[0]=s[0];r->x[1]=s[6];JUMP(M(K(22)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,31);stuck();}stuck();}
u f32780(run*r,u at){enum{base=32780};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(1)+11),2,2);r->x[0]=(u)2ull;r->x[1]=s[1];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f32784(run*r,u at){enum{base=32784};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];v2=M(s[0]+33);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v1;CALL(r->f,1,2);v1=M(s[0]+41);v2=M(s[0]+49);{u a=(u)0ull,b=v2;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[1];x=r->x[0];}}v2=x;{u a=v2,b=(u)126ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v2=s[0];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=v2;goto l3;
l2:;v2=(u)126ull;goto l3;
l3:;r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(4)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f32791(run*r,u at){enum{base=32791};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=s[1];CALL(r->f,1,2);v1=M(s[0]+41);v2=M(s[0]+49);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(2)+11),3,3);v1=M(s[0]+57);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(3)+11),2,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+49);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=v1;CALL(M(K(4)+11),3,5);v1=M(s[0]+41);r->x[0]=(u)34ull;r->x[1]=v1;CALL(M(K(5)+11),2,6);r->x[0]=(u)2ull;r->x[1]=s[1];JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f32799(run*r,u at){enum{base=32799};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32801(run*r,u at){enum{base=32801};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];CALL(M(K(0)+11),0,1);s[2]=r->x[0];CALL(M(K(0)+11),0,2);s[3]=r->x[0];v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}}r->x[0]=s[1];CALL(r->f,1,4);v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(3)+11),2,5);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+49);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(4)+11),2,6);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(5)+11),2,7);goto l1;
l1:;v1=M(s[0]+49);r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,8);r->x[0]=(u)34ull;r->x[1]=(u)0ull;CALL(M(K(7)+11),2,9);r->x[0]=(u)20ull;r->x[1]=s[2];CALL(M(K(5)+11),2,10);r->x[0]=(u)32ull;r->x[1]=(u)0ull;CALL(M(K(8)+11),2,11);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(9)+11),3,12);r->x[0]=(u)34ull;r->x[1]=(u)126ull;CALL(M(K(7)+11),2,13);r->x[0]=(u)16ull;r->x[1]=s[1];CALL(M(K(5)+11),2,14);v1=M(s[0]+57);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)34ull;CALL(M(K(10)+11),3,15);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(11)+11),3,16);r->x[0]=s[3];CALL(M(K(12)+11),1,17);r->x[0]=s[2];CALL(M(K(13)+11),1,18);r->x[0]=(u)34ull;r->x[1]=(u)124ull;CALL(M(K(7)+11),2,19);r->x[0]=(u)4ull;r->x[1]=s[1];CALL(M(K(5)+11),2,20);v1=M(s[0]+57);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)34ull;CALL(M(K(14)+11),3,21);v1=M(s[0]+65);r->x[0]=v1;r->x[1]=(u)32ull;r->x[2]=(u)34ull;CALL(M(K(10)+11),3,22);v1=M(s[0]+65);v2=M(s[0]+57);r->x[0]=v1;r->x[1]=v2;CALL(M(K(15)+11),2,23);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(5)+11),2,24);r->x[0]=s[3];JUMP(M(K(13)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,25);stuck();}stuck();}
u f32827(run*r,u at){enum{base=32827};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32831(run*r,u at){enum{base=32831};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);CALL(M(K(4)+11),0,4);s[2]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,5);r->x[0]=K(6);r->x[1]=(u)32ull;CALL(M(K(7)+11),2,6);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,7);v1=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l8:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;r->x[0]=(u)96ull;CALL(M(K(8)+11),1,8);v2=s[4];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=K(8);r->x[2]=v2;r->x[3]=v1;CALL(M(K(10)+11),4,9);s[4]=r->x[0];s[2]=(r->n>1?r->x[1]:N);r->x[0]=(u)32ull;r->x[1]=(u)54ull;r->x[2]=(u)32ull;CALL(M(K(11)+11),3,10);r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(12)+11),3,11);r->x[0]=(u)32ull;r->x[1]=(u)34ull;CALL(M(K(13)+11),2,12);r->x[0]=(u)16ull;r->x[1]=s[4];CALL(M(K(14)+11),2,13);r->x[0]=(u)8ull;r->x[1]=(u)16ull;CALL(M(K(15)+11),2,14);v2=r->x[0];{u a=(u)22ull,b=v2;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,15);x=r->x[0];}}s[4]=x;r->x[0]=(u)4ull;r->x[1]=(u)32ull;CALL(M(K(15)+11),2,16);v2=r->x[0];{u a=s[4],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,17);x=r->x[0];}}v2=x;r->x[0]=(u)34ull;r->x[1]=v2;CALL(M(K(17)+11),2,18);r->x[0]=(u)34ull;r->x[1]=(u)54ull;r->x[2]=(u)0ull;CALL(M(K(18)+11),3,19);r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(19)+11),2,20);v2=r->x[0];r->x[0]=v2;r->x[1]=(u)54ull;r->x[2]=(u)16ull;CALL(M(K(20)+11),3,21);r->x[0]=(u)32ull;r->x[1]=(u)54ull;r->x[2]=(u)10ull;CALL(M(K(11)+11),3,22);r->x[0]=(u)54ull;r->x[1]=(u)54ull;r->x[2]=(u)32ull;CALL(M(K(11)+11),3,23);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(3)+11),2,24);stuck();}}CALL(r->f,0,25);r->x[0]=s[0];CALL(M(K(22)+11),1,26);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(23)+11),2,27);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(24)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,28);stuck();}stuck();}
u f32860(run*r,u at){enum{base=32860};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32862(run*r,u at){enum{base=32862};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32866(run*r,u at){enum{base=32866};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l12;
l12:;{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;r->x[0]=s[0];CALL(M(K(7)+11),1,8);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(8)+11),3,9);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
l14:;r->x[0]=(u)34ull;r->x[1]=(u)32ull;CALL(M(K(10)+11),2,10);v1=r->x[0];l15:x=r->room+48;if(x>BLOCK(2)){s[2]=v1;r->x[0]=(u)96ull;CALL(M(K(11)+11),1,11);v1=s[2];goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(14)+11),4,12);r->x[0]=s[0];CALL(M(K(7)+11),1,13);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(15)+11),2,14);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,15);stuck();}stuck();}
u f32882(run*r,u at){enum{base=32882};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];CALL(M(K(0)+11),0,1);s[2]=r->x[0];v1=M(s[0]+33);v2=M(s[0]+33);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(1)+11),3,2);r->x[0]=(u)12ull;r->x[1]=s[2];CALL(M(K(2)+11),2,3);v1=M(s[0]+33);l1:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(3)+11),1,4);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)528651ull;o[5]=s[2];o[6]=v1;o[7]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,5);stuck();}}v1=x;l2:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(3)+11),1,6);v1=s[0];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(5),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f32890(run*r,u at){enum{base=32890};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=M(s[0]+41);r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(1)+11),3,2);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)2ull;CALL(M(K(2)+11),3,3);v1=M(s[0]+41);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)64ull;CALL(M(K(3)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(2)+11),3,5);v1=M(s[0]+49);r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f32897(run*r,u at){enum{base=32897};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32901(run*r,u at){enum{base=32901};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v1=K(6);r->x[0]=s[0];r->x[1]=K(7);r->x[2]=v2;r->x[3]=v1;CALL(M(K(8)+11),4,6);r->x[0]=s[0];CALL(M(K(9)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,8);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,9);stuck();}stuck();}
u f32911(run*r,u at){enum{base=32911};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f32913(run*r,u at){enum{base=32913};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32917(run*r,u at){enum{base=32917};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];CALL(M(K(6)+11),0,6);s[3]=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,7);goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v1=x+1;l8:x=r->room+64;if(x>BLOCK(2)){s[4]=v1;r->x[0]=(u)128ull;CALL(M(K(7)+11),1,8);v1=s[4];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(9);r->x[2]=v1;r->x[3]=v2;CALL(M(K(10)+11),4,9);s[4]=r->x[0];s[5]=(r->n>1?r->x[1]:N);r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(11)+11),2,10);r->x[0]=(u)2ull;r->x[1]=s[4];CALL(M(K(12)+11),2,11);r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(13)+11),3,12);r->x[0]=s[2];r->x[1]=(u)32ull;CALL(M(K(14)+11),2,13);r->x[0]=s[3];CALL(M(K(15)+11),1,14);r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(3)+11),2,15);stuck();}}CALL(r->f,0,16);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(17)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,17);stuck();}stuck();}
u f32935(run*r,u at){enum{base=32935};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;r->x[1]=(u)32ull;r->x[2]=(u)6ull;CALL(M(K(0)+11),3,1);v1=M(s[0]+41);r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f32938(run*r,u at){enum{base=32938};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32942(run*r,u at){enum{base=32942};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];r->x[2]=(u)6ull;CALL(M(K(6)+11),3,6);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f32950(run*r,u at){enum{base=32950};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32954(run*r,u at){enum{base=32954};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);r->x[0]=s[1];CALL(M(K(4)+11),1,4);s[2]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(7)+11),3,7);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
l8:;CALL(M(K(9)+11),0,8);s[1]=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,9);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v1=x+1;l10:x=r->room+48;if(x>BLOCK(2)){s[3]=v1;r->x[0]=(u)96ull;CALL(M(K(10)+11),1,10);v1=s[3];goto l10;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(12);r->x[2]=v1;r->x[3]=v2;CALL(M(K(13)+11),4,11);s[3]=r->x[0];s[4]=(r->n>1?r->x[1]:N);r->x[0]=s[2];r->x[1]=(u)2ull;CALL(M(K(14)+11),2,12);r->x[0]=(u)2ull;r->x[1]=s[3];CALL(M(K(15)+11),2,13);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(7)+11),3,14);r->x[0]=s[1];CALL(M(K(16)+11),1,15);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(3)+11),2,16);stuck();}}CALL(r->f,0,17);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,18);stuck();}stuck();}
u f32973(run*r,u at){enum{base=32973};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)0ull;CALL(M(K(0)+11),3,1);v1=M(s[0]+33);r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f32976(run*r,u at){enum{base=32976};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=(u)0ull;r->x[2]=(u)512ull;r->x[3]=(u)131070ull;r->x[4]=N;r->x[5]=N;r->x[6]=(u)0ull;r->x[7]=N;s[0]=N;CALL(M(K(1)+11),9,1);v1=r->x[0];v2=M(K(2)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(0);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f32980(run*r,u at){enum{base=32980};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];v2=K(3);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,2);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v2;v3=x+1;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l4;}goto l3;
l4:;STORE(v3,v1+((i)(u)170ull>>1));r->x[0]=v3;r->n=1;RETURN;
l3:;r->x[0]=v3;r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f32984(run*r,u at){enum{base=32984};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;CALL(M(K(2)+11),0,3);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l9;
l9:;s[2]=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];s[2]=v1;goto l10;
l10:;r->x[0]=s[1];CALL(M(K(4)+11),1,6);r->x[0]=K(5);r->x[1]=s[2];CALL(M(K(6)+11),2,7);v1=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(7)+11),1,8);v1=s[3];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l12:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,9);v2=s[4];goto l12;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=K(7);r->x[2]=v2;r->x[3]=v1;CALL(M(K(9)+11),4,10);s[4]=r->x[0];s[0]=(r->n>1?r->x[1]:N);r->x[0]=(u)32ull;r->x[1]=(u)54ull;r->x[2]=s[2];CALL(M(K(10)+11),3,11);r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(11)+11),3,12);r->x[0]=(u)32ull;r->x[1]=(u)34ull;CALL(M(K(12)+11),2,13);r->x[0]=(u)16ull;r->x[1]=s[4];CALL(M(K(13)+11),2,14);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(15)+11),2,15);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,16);stuck();}stuck();}
u f33001(run*r,u at){enum{base=33001};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33003(run*r,u at){enum{base=33003};u v1,v2,v3,v4,v5,v6,v7;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)62ull;r->x[1]=N;CALL(M(K(2)+11),2,2);v1=r->x[0];{u t0=K(3),t1=(u)0ull;v2=t0;v3=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){s[1]=v2;s[2]=v3;s[0]=v1;CALL(M(K(4)+11),0,3);v2=s[1];v3=s[2];v1=s[0];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v4=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v5=M(v2+7);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v4;s[4]=v5;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,6);v4=s[3];v5=s[4];v1=s[0];x=r->x[0];}}v6=x;{u a=(u)18446744073709551600ull,b=v6;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[3]=v4;s[4]=v5;s[5]=v6;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,7);v4=s[3];v5=s[4];v6=s[5];v1=s[0];x=r->x[0];}}v7=x;{u a=v7,b=v1,d=v4;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[4]=v5;s[5]=v6;s[0]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(9)+11),3,8);v5=s[4];v6=s[5];v1=s[0];x=r->x[0];}}{u t0=v5,t1=v6;v2=t0;v3=t1;}goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l5:;{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f33013(run*r,u at){enum{base=33013};u v1;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)4ull;r->x[1]=(u)12ull;r->x[2]=(u)14ull;r->x[3]=(u)16ull;r->x[4]=(u)18ull;r->x[5]=N;r->x[6]=N;r->x[7]=N;s[0]=N;s[1]=(u)22ull;s[2]=(u)24ull;s[3]=(u)26ull;s[4]=(u)20ull;s[5]=N;s[6]=N;s[7]=N;s[8]=(u)0ull;s[9]=(u)2ull;s[10]=N;s[11]=N;s[12]=N;s[13]=N;s[14]=N;s[15]=(u)6ull;s[16]=N;s[17]=N;s[18]=N;s[19]=(u)28ull;s[20]=(u)30ull;s[21]=(u)10ull;s[22]=N;s[23]=(u)8ull;CALL(M(K(2)+11),32,2);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33017(run*r,u at){enum{base=33017};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;l3:x=r->room+(u)256ull/2;if(x>BLOCK(2)){r->x[0]=(u)256ull;CALL(M(K(2)+11),1,2);goto l3;}{u y=r->room;r->room=x;x=y;}M(x)=(u)1050122ull|1;v1=x;v1=v1|((i)(u)10ull>>1);STORE((u)28ull,v1+((i)(u)6ull>>1));STORE((u)8ull,v1+((i)(u)22ull>>1));STORE((u)10ull,v1+((i)(u)38ull>>1));STORE((u)6ull,v1+((i)(u)54ull>>1));STORE((u)4ull,v1+((i)(u)70ull>>1));STORE((u)16ull,v1+((i)(u)86ull>>1));STORE((u)18ull,v1+((i)(u)102ull>>1));STORE((u)0ull,v1+((i)(u)118ull>>1));STORE((u)2ull,v1+((i)(u)134ull>>1));STORE((u)14ull,v1+((i)(u)150ull>>1));STORE((u)12ull,v1+((i)(u)166ull>>1));STORE((u)26ull,v1+((i)(u)182ull>>1));STORE((u)24ull,v1+((i)(u)198ull>>1));STORE((u)30ull,v1+((i)(u)214ull>>1));STORE((u)28ull,v1+((i)(u)230ull>>1));{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33021(run*r,u at){enum{base=33021};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33024(run*r,u at){enum{base=33024};u v1,v2;BEGIN(32)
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
l11:;if(s[1]!=N){goto l12;}goto l13;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l16;}goto l15;
l16:;STORE(N,s[0]+((i)(u)42ull>>1));r->x[0]=N;r->n=1;RETURN;
l15:;r->x[0]=N;r->x[1]=s[0];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f33035(run*r,u at){enum{base=33035};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33038(run*r,u at){enum{base=33038};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33040(run*r,u at){enum{base=33040};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33043(run*r,u at){enum{base=33043};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)470ull;CALL(M(K(1)+11),1,2);r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=(u)466ull;CALL(M(K(1)+11),1,3);r->x[0]=s[0];JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f33048(run*r,u at){enum{base=33048};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33051(run*r,u at){enum{base=33051};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u a=v2,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}s[1]=x;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=(u)224ull,b=s[1];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,5);r->x[0]=s[0];JUMP(M(K(6)+11),1);
l2:;r->x[0]=(u)30ull;CALL(M(K(5)+11),1,6);{u a=(u)256ull,b=s[1];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,8);r->x[0]=s[0];JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f33061(run*r,u at){enum{base=33061};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33064(run*r,u at){enum{base=33064};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(0)+11),2,1);r->x[0]=(u)0ull;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33067(run*r,u at){enum{base=33067};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33070(run*r,u at){enum{base=33070};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=(u)0ull;CALL(M(K(0)+11),2,1);r->x[0]=(u)2ull;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33073(run*r,u at){enum{base=33073};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33076(run*r,u at){enum{base=33076};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[1];r->x[4]=(u)0ull;r->x[5]=(u)0ull;CALL(M(K(1)+11),6,2);{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)6ull;CALL(M(K(3)+11),2,4);v1=r->x[0];{u a=(u)10ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,6);r->x[0]=s[0];JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f33084(run*r,u at){enum{base=33084};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33087(run*r,u at){enum{base=33087};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)510ull;r->x[3]=(u)8ull;r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33090(run*r,u at){enum{base=33090};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33093(run*r,u at){enum{base=33093};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;{u a=s[0],b=(u)14ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;v2=(u)6ull;goto l4;
l3:;v2=(u)4ull;goto l4;
l4:;{u a=v1,b=v2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=(u)288ull;CALL(M(K(8)+11),1,8);goto l1;
l5:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)510ull;r->x[3]=(u)4ull;r->x[4]=s[0];JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f33103(run*r,u at){enum{base=33103};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33106(run*r,u at){enum{base=33106};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)80ull;CALL(M(K(0)+11),3,1);{u a=(u)16ull,b=s[0];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=v1;CALL(M(K(0)+11),3,3);goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,4);}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}v1=x;{u a=v1,b=(u)8ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=(u)288ull;CALL(M(K(8)+11),1,9);goto l1;
l2:;r->x[0]=(u)60ull;CALL(M(K(9)+11),1,10);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)510ull;r->x[3]=(u)4ull;r->x[4]=(u)30ull;r->x[5]=v1;JUMP(M(K(10)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f33118(run*r,u at){enum{base=33118};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33121(run*r,u at){enum{base=33121};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)390ull;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33123(run*r,u at){enum{base=33123};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33126(run*r,u at){enum{base=33126};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=(u)7117733952ull;CALL(M(K(0)+11),1,1);r->x[0]=(u)30ull;CALL(M(K(1)+11),1,2);r->x[0]=(u)22ull;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f33130(run*r,u at){enum{base=33130};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33133(run*r,u at){enum{base=33133};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;s[0]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[2]=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=(u)18446744073709551612ull;CALL(M(K(6)+11),2,7);v1=r->x[0];if((s[1]&15)!=1||s[1]==N){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(5)+11),2,8);stuck();}STORE(v1,s[1]-1);(void)(s[1]);s[0]=s[2];goto l1;
l1:;if(s[0]!=N){goto l2;}goto l3;
l3:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,9);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)18446744073709551612ull;CALL(M(K(6)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,11);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(10)+11),1,12);s[0]=r->x[0];s[2]=(u)0ull;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,13);}{u a=(u)8ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,14);x=r->x[0];}}s[3]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,15);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,16);x=r->x[0];}}s[4]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,17);stuck();}}v1=x;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,18);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,19);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(6)+11),2,20);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,21);x=r->x[0];}}s[4]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,22);stuck();}}v1=x;{u a=s[3],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,23);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,24);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(6)+11),2,25);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,26);x=r->x[0];}}s[4]=x;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,27);stuck();}}v1=x;{u a=s[3],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,28);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,29);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)48ull;CALL(M(K(6)+11),2,30);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,31);x=r->x[0];}}v1=x;{u a=v1,b=s[1],d=s[2];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(16)+11),3,32);x=r->x[0];}}{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,33);x=r->x[0];}}v1=x;s[2]=v1;goto l4;
l4:;{u a=s[2],b=s[0];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,34);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,35);stuck();}stuck();}
u f33169(run*r,u at){enum{base=33169};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33172(run*r,u at){enum{base=33172};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)278ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(2)+11),5);
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,4);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=s[0];JUMP(M(K(2)+11),5);
l6:;r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=(u)10ull;r->x[4]=s[1];CALL(M(K(2)+11),5,6);r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)8108ull;r->x[3]=(u)10ull;r->x[4]=s[0];JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,7);stuck();}stuck();}
u f33180(run*r,u at){enum{base=33180};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33183(run*r,u at){enum{base=33183};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33185(run*r,u at){enum{base=33185};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33188(run*r,u at){enum{base=33188};u v1,v2;BEGIN(48)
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
u f33218(run*r,u at){enum{base=33218};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33221(run*r,u at){enum{base=33221};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[4]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}s[3]=x;if(s[4]!=N){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l2;
l3:;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;{u a=(u)7808ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=T;r->x[2]=v1;r->x[3]=s[4];r->x[4]=s[2];JUMP(M(K(7)+11),5);
l2:;if(s[4]!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,7);{u a=(u)7808ull,b=s[3];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=N;r->x[1]=T;r->x[2]=v1;r->x[3]=s[4];r->x[4]=s[1];JUMP(M(K(7)+11),5);
l5:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(8)+11),2,9);{u a=(u)224ull,b=s[3];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(9)+11),1,11);{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,12);stuck();}}s[1]=x;r->x[0]=(u)0ull;CALL(M(K(9)+11),1,13);r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,14);{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,15);stuck();}}v1=x;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,16);stuck();}}v2=x;{u a=v2,b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,17);v1=s[0];x=r->x[0];}}v2=x;{u a=v2,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,18);v1=s[0];x=r->x[0];}}v2=x;{u a=v2,b=v1,d=s[1];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[2]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(13)+11),3,19);v2=s[2];x=r->x[0];}}r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,20);stuck();}stuck();}
u f33242(run*r,u at){enum{base=33242};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33245(run*r,u at){enum{base=33245};u v1;BEGIN(48)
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
u f33256(run*r,u at){enum{base=33256};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33259(run*r,u at){enum{base=33259};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=T;r->x[2]=(u)278ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33261(run*r,u at){enum{base=33261};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33264(run*r,u at){enum{base=33264};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)278ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33266(run*r,u at){enum{base=33266};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33269(run*r,u at){enum{base=33269};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)8046ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33271(run*r,u at){enum{base=33271};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33274(run*r,u at){enum{base=33274};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)8044ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33276(run*r,u at){enum{base=33276};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33279(run*r,u at){enum{base=33279};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=T;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33281(run*r,u at){enum{base=33281};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33284(run*r,u at){enum{base=33284};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=N;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33286(run*r,u at){enum{base=33286};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33289(run*r,u at){enum{base=33289};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)274ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33291(run*r,u at){enum{base=33291};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33294(run*r,u at){enum{base=33294};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=N;r->x[1]=K(0);r->x[2]=(u)272ull;r->x[3]=v1;r->x[4]=v2;r->x[5]=v3;JUMP(M(K(1)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f33296(run*r,u at){enum{base=33296};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33299(run*r,u at){enum{base=33299};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)278ull;r->x[3]=s[2];r->x[4]=s[0];r->x[5]=v1;r->x[6]=(u)0ull;r->x[7]=(u)0ull;JUMP(M(K(1)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f33304(run*r,u at){enum{base=33304};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33307(run*r,u at){enum{base=33307};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,3);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)274ull;r->x[3]=s[3];r->x[4]=s[4];r->x[5]=v1;r->x[6]=(u)0ull;r->x[7]=(u)0ull;JUMP(M(K(2)+11),8);
l2:;r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=(u)10ull;r->x[4]=s[0];CALL(M(K(3)+11),5,5);r->x[0]=s[1];CALL(M(K(1)+11),1,6);s[0]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,7);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)8108ull;r->x[3]=(u)10ull;r->x[4]=s[0];r->x[5]=v1;r->x[6]=(u)0ull;r->x[7]=(u)0ull;JUMP(M(K(2)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f33316(run*r,u at){enum{base=33316};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33319(run*r,u at){enum{base=33319};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(0)+11),3,1);{u a=s[2],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f33323(run*r,u at){enum{base=33323};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33326(run*r,u at){enum{base=33326};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(0)+11),3,1);{u a=s[2],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f33330(run*r,u at){enum{base=33330};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33333(run*r,u at){enum{base=33333};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];{u a=v1,b=(u)58ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l1;
l1:;r->x[0]=(u)170ull;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f33337(run*r,u at){enum{base=33337};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33340(run*r,u at){enum{base=33340};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];{u a=v1,b=(u)58ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l1;
l1:;r->x[0]=(u)186ull;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f33344(run*r,u at){enum{base=33344};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33347(run*r,u at){enum{base=33347};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];s[1]=r->x[3];r->x[0]=v1;r->x[1]=v2;r->x[2]=s[0];r->x[3]=(u)0ull;CALL(M(K(0)+11),4,1);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33350(run*r,u at){enum{base=33350};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33353(run*r,u at){enum{base=33353};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];r->x[0]=s[2];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,1);r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=(u)0ull;JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33356(run*r,u at){enum{base=33356};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33359(run*r,u at){enum{base=33359};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=s[0];r->x[2]=(u)0ull;CALL(M(K(0)+11),3,1);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=(u)16ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33362(run*r,u at){enum{base=33362};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33365(run*r,u at){enum{base=33365};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=s[0];r->x[2]=(u)0ull;CALL(M(K(0)+11),3,1);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=(u)16ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33368(run*r,u at){enum{base=33368};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33371(run*r,u at){enum{base=33371};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33373(run*r,u at){enum{base=33373};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33376(run*r,u at){enum{base=33376};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)10ull;r->x[1]=(u)34ull;r->x[2]=(u)34ull;r->x[3]=(u)18ull;CALL(M(K(0)+11),4,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)6ull;r->x[3]=(u)2ull;r->x[4]=(u)30ull;r->x[5]=(u)176ull;CALL(M(K(1)+11),6,2);r->x[0]=N;r->x[1]=N;r->x[2]=(u)396ull;r->x[3]=(u)0ull;r->x[4]=(u)2ull;r->x[5]=(u)0ull;CALL(M(K(1)+11),6,3);r->x[0]=(u)2ull;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f33381(run*r,u at){enum{base=33381};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33384(run*r,u at){enum{base=33384};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33386(run*r,u at){enum{base=33386};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33389(run*r,u at){enum{base=33389};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33391(run*r,u at){enum{base=33391};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33394(run*r,u at){enum{base=33394};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)86ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=N;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33396(run*r,u at){enum{base=33396};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33399(run*r,u at){enum{base=33399};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[0],b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=K(1);CALL(M(K(2)+11),1,3);goto l2;
l2:;r->x[0]=(u)86ull;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];r->x[4]=N;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f33404(run*r,u at){enum{base=33404};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33407(run*r,u at){enum{base=33407};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)70ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33409(run*r,u at){enum{base=33409};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33412(run*r,u at){enum{base=33412};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)22ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33414(run*r,u at){enum{base=33414};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33417(run*r,u at){enum{base=33417};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)102ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=T;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33419(run*r,u at){enum{base=33419};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33422(run*r,u at){enum{base=33422};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)0ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33425(run*r,u at){enum{base=33425};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33428(run*r,u at){enum{base=33428};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)10ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33431(run*r,u at){enum{base=33431};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33434(run*r,u at){enum{base=33434};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)118ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(1)+11),5);
l2:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)118ull;r->x[3]=(u)8ull;r->x[4]=(u)8ull;JUMP(M(K(3)+11),5);
l4:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)114ull;r->x[3]=v1;r->x[4]=s[0];JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f33440(run*r,u at){enum{base=33440};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33443(run*r,u at){enum{base=33443};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33445(run*r,u at){enum{base=33445};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33448(run*r,u at){enum{base=33448};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)118ull;r->x[3]=(u)8ull;r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33450(run*r,u at){enum{base=33450};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33453(run*r,u at){enum{base=33453};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)86ull;r->x[3]=(u)8ull;r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33455(run*r,u at){enum{base=33455};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33458(run*r,u at){enum{base=33458};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33460(run*r,u at){enum{base=33460};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33463(run*r,u at){enum{base=33463};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)10ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33465(run*r,u at){enum{base=33465};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33468(run*r,u at){enum{base=33468};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33470(run*r,u at){enum{base=33470};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33473(run*r,u at){enum{base=33473};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33475(run*r,u at){enum{base=33475};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33478(run*r,u at){enum{base=33478};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)10ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33480(run*r,u at){enum{base=33480};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33483(run*r,u at){enum{base=33483};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)14ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33485(run*r,u at){enum{base=33485};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33488(run*r,u at){enum{base=33488};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l2;
l2:;r->x[0]=(u)14ull;r->x[1]=s[0];r->x[2]=s[2];r->x[3]=(u)2ull;CALL(M(K(3)+11),4,3);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f33493(run*r,u at){enum{base=33493};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33496(run*r,u at){enum{base=33496};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];{u a=s[3],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(1)+11),3);
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l4;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,5);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(2)+11),1,6);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[4];r->x[4]=s[5];r->x[5]=v1;r->x[6]=s[3];r->x[7]=(u)0ull;JUMP(M(K(4)+11),8);
l4:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;r->x[0]=K(6);CALL(M(K(7)+11),1,8);goto l7;
l7:;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=s[2];r->x[3]=s[3];CALL(M(K(8)+11),4,9);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f33507(run*r,u at){enum{base=33507};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33510(run*r,u at){enum{base=33510};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[2];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,4);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(0)+11),1,5);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)282ull;r->x[3]=s[3];r->x[4]=s[4];r->x[5]=v1;r->x[6]=(u)4ull;r->x[7]=(u)0ull;JUMP(M(K(2)+11),8);
l2:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=K(4);CALL(M(K(5)+11),1,7);goto l5;
l5:;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=s[2];r->x[3]=(u)4ull;CALL(M(K(6)+11),4,8);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f33520(run*r,u at){enum{base=33520};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33523(run*r,u at){enum{base=33523};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[3]=r->x[0];{u a=s[2],b=(u)64ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)278ull;r->x[3]=s[3];r->x[4]=s[1];JUMP(M(K(2)+11),5);
l2:;{u a=s[2],b=(u)16ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)8044ull;r->x[3]=s[3];r->x[4]=s[1];JUMP(M(K(2)+11),5);
l4:;{u a=s[2],b=(u)64ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)278ull;r->x[3]=s[3];r->x[4]=s[1];CALL(M(K(2)+11),5,5);r->x[0]=(u)2ull;r->x[1]=s[2];CALL(M(K(4)+11),2,6);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=N;JUMP(M(K(6)+11),4);
l6:;r->x[0]=K(7);JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f33532(run*r,u at){enum{base=33532};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33535(run*r,u at){enum{base=33535};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=(u)10ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=s[1];CALL(M(K(0)+11),4,1);{u a=s[1],b=s[2];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=(u)128ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[2];JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f33540(run*r,u at){enum{base=33540};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33543(run*r,u at){enum{base=33543};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(1)+11),2,2);v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f33548(run*r,u at){enum{base=33548};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33551(run*r,u at){enum{base=33551};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=N;r->x[1]=K(1);r->x[2]=(u)492ull;r->x[3]=(u)0ull;r->x[4]=s[0];CALL(M(K(2)+11),5,2);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(5)+11),1);
l1:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)494ull;r->x[3]=(u)0ull;r->x[4]=s[0];CALL(M(K(2)+11),5,5);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(3)+11),2,6);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f33560(run*r,u at){enum{base=33560};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33563(run*r,u at){enum{base=33563};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)2ull;r->x[1]=s[0];r->x[2]=(u)2ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33566(run*r,u at){enum{base=33566};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33569(run*r,u at){enum{base=33569};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[0],b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[1];JUMP(M(K(1)+11),3);
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(2)+11),2,3);r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=(u)8030ull;r->x[3]=v1;r->x[4]=s[2];JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f33575(run*r,u at){enum{base=33575};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33578(run*r,u at){enum{base=33578};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=N;r->x[1]=T;r->x[2]=(u)8030ull;r->x[3]=(u)0ull;r->x[4]=v1;CALL(M(K(0)+11),5,1);r->x[0]=(u)12ull;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f33581(run*r,u at){enum{base=33581};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33584(run*r,u at){enum{base=33584};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];s[1]=r->x[3];r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)494ull;r->x[3]=(u)6ull;r->x[4]=s[0];CALL(M(K(1)+11),5,2);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33588(run*r,u at){enum{base=33588};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33591(run*r,u at){enum{base=33591};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=T;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33593(run*r,u at){enum{base=33593};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33596(run*r,u at){enum{base=33596};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=N;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33598(run*r,u at){enum{base=33598};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33601(run*r,u at){enum{base=33601};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)34ull;r->x[1]=(u)18446744073709551614ull;CALL(M(K(0)+11),2,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8058ull;r->x[3]=(u)0ull;r->x[4]=(u)0ull;CALL(M(K(1)+11),5,2);r->x[0]=N;r->x[1]=T;r->x[2]=(u)7816ull;r->x[3]=(u)0ull;r->x[4]=(u)2ull;CALL(M(K(1)+11),5,3);r->x[0]=(u)0ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f33606(run*r,u at){enum{base=33606};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33609(run*r,u at){enum{base=33609};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=(u)46ull;r->x[1]=s[0];CALL(M(K(1)+11),2,2);{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[0]=(u)6ull;goto l3;
l3:;r->x[0]=(u)480ull;CALL(M(K(3)+11),1,3);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8034ull;r->x[3]=s[0];r->x[4]=(u)2ull;r->x[5]=(u)0ull;JUMP(M(K(4)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f33614(run*r,u at){enum{base=33614};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;l3:x=r->room+(u)96ull/2;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,2);goto l3;}{u y=r->room;r->room=x;x=y;}M(x)=(u)394762ull|1;v1=x;v1=v1|((i)(u)10ull>>1);STORE((u)8ull,v1+((i)(u)6ull>>1));STORE((u)7856ull,v1+((i)(u)22ull>>1));STORE((u)7864ull,v1+((i)(u)38ull>>1));STORE((u)7858ull,v1+((i)(u)54ull>>1));STORE((u)7868ull,v1+((i)(u)70ull>>1));{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33618(run*r,u at){enum{base=33618};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33621(run*r,u at){enum{base=33621};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)486ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33623(run*r,u at){enum{base=33623};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33626(run*r,u at){enum{base=33626};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)484ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33628(run*r,u at){enum{base=33628};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33631(run*r,u at){enum{base=33631};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7712ull;r->x[3]=s[2];r->x[4]=v1;r->x[5]=s[1];JUMP(M(K(2)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33635(run*r,u at){enum{base=33635};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33638(run*r,u at){enum{base=33638};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7714ull;r->x[3]=s[2];r->x[4]=v1;r->x[5]=s[1];JUMP(M(K(2)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33642(run*r,u at){enum{base=33642};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33645(run*r,u at){enum{base=33645};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)7760ull;r->x[3]=s[0];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f33650(run*r,u at){enum{base=33650};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33653(run*r,u at){enum{base=33653};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)62ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)7854ull;r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(2)+11),5);
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=T;r->x[2]=(u)7900ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f33659(run*r,u at){enum{base=33659};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33662(run*r,u at){enum{base=33662};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=T;r->x[2]=(u)7932ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33666(run*r,u at){enum{base=33666};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33669(run*r,u at){enum{base=33669};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=(u)62ull;JUMP(M(K(1)+11),2);
l2:;r->x[0]=(u)32ull;r->x[1]=s[1];CALL(M(K(2)+11),2,2);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33673(run*r,u at){enum{base=33673};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33676(run*r,u at){enum{base=33676};u v1;BEGIN(64)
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
u f33696(run*r,u at){enum{base=33696};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33699(run*r,u at){enum{base=33699};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7842ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f33703(run*r,u at){enum{base=33703};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33706(run*r,u at){enum{base=33706};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8052ull;r->x[3]=(u)14ull;r->x[4]=(u)0ull;CALL(M(K(1)+11),5,2);r->x[0]=(u)126ull;CALL(M(K(2)+11),1,3);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f33711(run*r,u at){enum{base=33711};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33714(run*r,u at){enum{base=33714};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=N;r->x[1]=T;r->x[2]=(u)8052ull;r->x[3]=(u)12ull;r->x[4]=(u)0ull;CALL(M(K(1)+11),5,2);r->x[0]=(u)126ull;CALL(M(K(2)+11),1,3);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f33719(run*r,u at){enum{base=33719};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33722(run*r,u at){enum{base=33722};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=K(1);goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[2]=M(s[1]+7);r->x[0]=v1;CALL(M(K(5)+11),1,5);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l3;
l3:;if(s[0]!=N){goto l4;}goto l5;
l4:;{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,6);stuck();}}v1=x;{u a=v1,b=s[0];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,7);x=r->x[0];}}v1=x;v1=v1;goto l6;
l5:;v1=(u)0ull;goto l6;
l6:;r->x[0]=v1;JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f33731(run*r,u at){enum{base=33731};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33734(run*r,u at){enum{base=33734};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=(u)10ull;CALL(M(K(0)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)7772ull;r->x[3]=v1;r->x[4]=(u)10ull;CALL(M(K(2)+11),5,3);r->x[0]=(u)0ull;r->x[1]=s[1];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f33739(run*r,u at){enum{base=33739};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33742(run*r,u at){enum{base=33742};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)208ull;CALL(M(K(0)+11),1,1);if(s[0]!=N){goto l1;}goto l2;
l1:;v1=(u)12800ull;goto l3;
l2:;v1=(u)16128ull;goto l3;
l3:;r->x[0]=v1;CALL(M(K(1)+11),1,2);r->x[0]=N;r->x[1]=N;r->x[2]=(u)8028ull;r->x[3]=(u)4ull;r->x[4]=(u)8ull;r->x[5]=(u)0ull;CALL(M(K(2)+11),6,3);r->x[0]=(u)176ull;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f33747(run*r,u at){enum{base=33747};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33750(run*r,u at){enum{base=33750};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f33752(run*r,u at){enum{base=33752};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33755(run*r,u at){enum{base=33755};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];s[3]=r->x[4];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=s[4];r->x[2]=v1;r->x[3]=s[1];r->x[4]=s[2];r->x[5]=s[3];JUMP(M(K(1)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f33759(run*r,u at){enum{base=33759};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33762(run*r,u at){enum{base=33762};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[2]=r->x[2];{u a=(u)128ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=v2;CALL(M(K(1)+11),4,2);r->x[0]=N;r->x[1]=T;r->x[2]=(u)386ull;r->x[3]=(u)10ull;r->x[4]=s[0];CALL(M(K(2)+11),5,3);{u a=(u)126ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f33768(run*r,u at){enum{base=33768};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33771(run*r,u at){enum{base=33771};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[2]=r->x[2];{u a=(u)128ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=v1;r->x[3]=v2;CALL(M(K(1)+11),4,2);r->x[0]=N;r->x[1]=T;r->x[2]=(u)386ull;r->x[3]=(u)14ull;r->x[4]=s[0];CALL(M(K(2)+11),5,3);{u a=(u)126ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f33777(run*r,u at){enum{base=33777};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33780(run*r,u at){enum{base=33780};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)62ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=(u)7854ull;r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(2)+11),5);
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)7900ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f33786(run*r,u at){enum{base=33786};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33789(run*r,u at){enum{base=33789};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33793(run*r,u at){enum{base=33793};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33796(run*r,u at){enum{base=33796};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=T;r->x[2]=(u)7764ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33800(run*r,u at){enum{base=33800};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33803(run*r,u at){enum{base=33803};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=T;r->x[2]=(u)7764ull;r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33807(run*r,u at){enum{base=33807};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33810(run*r,u at){enum{base=33810};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=T;r->x[2]=(u)7768ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33814(run*r,u at){enum{base=33814};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33817(run*r,u at){enum{base=33817};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=T;r->x[2]=(u)7770ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33821(run*r,u at){enum{base=33821};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33824(run*r,u at){enum{base=33824};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=T;r->x[2]=(u)7768ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f33828(run*r,u at){enum{base=33828};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33831(run*r,u at){enum{base=33831};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7860ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f33835(run*r,u at){enum{base=33835};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33838(run*r,u at){enum{base=33838};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=(u)484ull;r->x[1]=N;r->x[2]=(u)7860ull;r->x[3]=s[1];r->x[4]=v1;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f33842(run*r,u at){enum{base=33842};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f33845(run*r,u at){enum{base=33845};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(v1!=N){goto l1;}goto l2;
l1:;v1=(u)204ull;goto l3;
l2:;v1=N;goto l3;
l3:;r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=(u)2ull;r->x[3]=v2;r->x[4]=v3;r->x[5]=v4;JUMP(M(K(0)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33847(run*r,u at){enum{base=33847};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f33850(run*r,u at){enum{base=33850};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u y=K(2),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f33853(run*r,u at){enum{base=33853};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=T;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f33856(run*r,u at){enum{base=33856};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f33858(run*r,u at){enum{base=33858};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33862(run*r,u at){enum{base=33862};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=K(4);JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f33868(run*r,u at){enum{base=33868};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33872(run*r,u at){enum{base=33872};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=K(4);JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f33878(run*r,u at){enum{base=33878};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33882(run*r,u at){enum{base=33882};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f33890(run*r,u at){enum{base=33890};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33894(run*r,u at){enum{base=33894};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f33904(run*r,u at){enum{base=33904};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33908(run*r,u at){enum{base=33908};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f33916(run*r,u at){enum{base=33916};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33920(run*r,u at){enum{base=33920};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f33928(run*r,u at){enum{base=33928};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33932(run*r,u at){enum{base=33932};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=(u)32ull;r->x[2]=K(4);CALL(M(K(5)+11),3,7);r->x[0]=s[1];CALL(M(K(6)+11),1,8);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(6)+11),1,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);CALL(M(K(10)+11),5,10);r->x[0]=s[0];r->x[1]=K(11);JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,11);stuck();}stuck();}
u f33944(run*r,u at){enum{base=33944};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33948(run*r,u at){enum{base=33948};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);r->x[5]=K(6);JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f33956(run*r,u at){enum{base=33956};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33960(run*r,u at){enum{base=33960};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);r->x[5]=K(6);JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f33968(run*r,u at){enum{base=33968};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33972(run*r,u at){enum{base=33972};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);r->x[5]=K(6);JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f33980(run*r,u at){enum{base=33980};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33984(run*r,u at){enum{base=33984};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(7);r->x[2]=v1;r->x[3]=K(8);CALL(M(K(9)+11),4,7);r->x[0]=s[0];r->x[1]=K(10);JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f33993(run*r,u at){enum{base=33993};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f33997(run*r,u at){enum{base=33997};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(7);r->x[2]=v1;r->x[3]=K(8);CALL(M(K(9)+11),4,7);r->x[0]=s[0];r->x[1]=K(10);JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f34006(run*r,u at){enum{base=34006};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34010(run*r,u at){enum{base=34010};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(4)+11),2,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=K(5);r->x[4]=K(6);r->x[5]=K(7);JUMP(M(K(8)+11),6);
l8:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(9)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(10)+11),2,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(5);r->x[2]=v1;r->x[3]=K(11);CALL(M(K(12)+11),4,11);r->x[0]=s[0];r->x[1]=K(13);JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,12);stuck();}stuck();}
u f34023(run*r,u at){enum{base=34023};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34027(run*r,u at){enum{base=34027};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f34035(run*r,u at){enum{base=34035};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34039(run*r,u at){enum{base=34039};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f34047(run*r,u at){enum{base=34047};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34051(run*r,u at){enum{base=34051};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f34059(run*r,u at){enum{base=34059};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34063(run*r,u at){enum{base=34063};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f34071(run*r,u at){enum{base=34071};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34075(run*r,u at){enum{base=34075};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f34083(run*r,u at){enum{base=34083};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34087(run*r,u at){enum{base=34087};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;r->x[3]=K(4);r->x[4]=K(5);JUMP(M(K(6)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f34095(run*r,u at){enum{base=34095};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34099(run*r,u at){enum{base=34099};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v1=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[0];r->x[1]=K(6);r->x[2]=v2;r->x[3]=K(7);CALL(M(K(8)+11),4,7);r->x[0]=s[0];r->x[1]=K(9);JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f34108(run*r,u at){enum{base=34108};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34112(run*r,u at){enum{base=34112};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v1=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[0];r->x[1]=v2;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f34120(run*r,u at){enum{base=34120};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34124(run*r,u at){enum{base=34124};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=s[1];r->x[1]=(u)16ull;CALL(M(K(4)+11),2,5);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;r->x[2]=K(7);CALL(M(K(8)+11),3,7);r->x[0]=s[1];CALL(M(K(5)+11),1,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(9);CALL(M(K(10)+11),3,9);r->x[0]=K(11);CALL(M(K(8)+11),1,10);goto l7;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,11);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f34137(run*r,u at){enum{base=34137};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34141(run*r,u at){enum{base=34141};u v1,v2;BEGIN(48)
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
u f34157(run*r,u at){enum{base=34157};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34161(run*r,u at){enum{base=34161};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f34171(run*r,u at){enum{base=34171};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34175(run*r,u at){enum{base=34175};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f34182(run*r,u at){enum{base=34182};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34186(run*r,u at){enum{base=34186};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f34193(run*r,u at){enum{base=34193};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34197(run*r,u at){enum{base=34197};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f34204(run*r,u at){enum{base=34204};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34208(run*r,u at){enum{base=34208};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f34215(run*r,u at){enum{base=34215};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34219(run*r,u at){enum{base=34219};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=K(8);JUMP(M(K(9)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f34226(run*r,u at){enum{base=34226};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34230(run*r,u at){enum{base=34230};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);r->x[6]=K(9);JUMP(M(K(10)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,6);stuck();}stuck();}
u f34237(run*r,u at){enum{base=34237};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34241(run*r,u at){enum{base=34241};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);r->x[5]=K(8);JUMP(M(K(9)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f34248(run*r,u at){enum{base=34248};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34252(run*r,u at){enum{base=34252};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);JUMP(M(K(9)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f34262(run*r,u at){enum{base=34262};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34266(run*r,u at){enum{base=34266};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f34276(run*r,u at){enum{base=34276};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34280(run*r,u at){enum{base=34280};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);r->x[6]=K(9);JUMP(M(K(10)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f34290(run*r,u at){enum{base=34290};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34294(run*r,u at){enum{base=34294};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);r->x[4]=v1;r->x[5]=K(8);r->x[6]=K(9);JUMP(M(K(10)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f34304(run*r,u at){enum{base=34304};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34308(run*r,u at){enum{base=34308};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[1];r->x[1]=(u)59282ull;CALL(M(K(4)+11),2,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=s[2];r->x[1]=(u)59282ull;CALL(M(K(4)+11),2,8);v1=r->x[0];if(v1!=N){goto l7;}goto l9;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,9);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,10);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[3];r->x[2]=K(7);r->x[3]=v1;r->x[4]=K(8);JUMP(M(K(9)+11),5);
l9:;r->x[0]=s[1];CALL(M(K(5)+11),1,11);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,12);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(10)+11),2,13);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(11);r->x[2]=v1;r->x[3]=K(12);CALL(M(K(13)+11),4,14);r->x[0]=K(14);JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,15);stuck();}stuck();}
u f34324(run*r,u at){enum{base=34324};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34328(run*r,u at){enum{base=34328};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v1=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[0];r->x[1]=K(6);r->x[2]=v2;r->x[3]=K(7);CALL(M(K(8)+11),4,7);r->x[0]=K(9);JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f34337(run*r,u at){enum{base=34337};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34341(run*r,u at){enum{base=34341};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f34349(run*r,u at){enum{base=34349};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34353(run*r,u at){enum{base=34353};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[0];r->x[1]=v2;r->x[2]=v3;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f34361(run*r,u at){enum{base=34361};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34365(run*r,u at){enum{base=34365};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(5)+11),3,12);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(6);r->x[2]=v1;r->x[3]=K(7);JUMP(M(K(8)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f34379(run*r,u at){enum{base=34379};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34383(run*r,u at){enum{base=34383};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f34395(run*r,u at){enum{base=34395};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34399(run*r,u at){enum{base=34399};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f34411(run*r,u at){enum{base=34411};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34415(run*r,u at){enum{base=34415};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f34427(run*r,u at){enum{base=34427};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34431(run*r,u at){enum{base=34431};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f34443(run*r,u at){enum{base=34443};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34447(run*r,u at){enum{base=34447};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f34459(run*r,u at){enum{base=34459};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34463(run*r,u at){enum{base=34463};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,11);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,12);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,13);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(4)+11),1,14);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,15);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[5];r->x[2]=K(9);r->x[3]=s[2];r->x[4]=K(10);r->x[5]=s[3];r->x[6]=K(11);r->x[7]=v1;s[0]=K(12);CALL(M(K(2)+11),9,16);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,17);stuck();}stuck();}
u f34481(run*r,u at){enum{base=34481};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34485(run*r,u at){enum{base=34485};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,11);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,12);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,13);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(4)+11),1,14);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,15);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);r->x[5]=s[5];r->x[6]=K(11);r->x[7]=s[2];s[0]=K(12);CALL(M(K(2)+11),9,16);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,17);stuck();}stuck();}
u f34503(run*r,u at){enum{base=34503};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34507(run*r,u at){enum{base=34507};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f34519(run*r,u at){enum{base=34519};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34523(run*r,u at){enum{base=34523};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f34531(run*r,u at){enum{base=34531};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34535(run*r,u at){enum{base=34535};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f34543(run*r,u at){enum{base=34543};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34547(run*r,u at){enum{base=34547};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(8);r->x[2]=v1;CALL(M(K(7)+11),3,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f34559(run*r,u at){enum{base=34559};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34563(run*r,u at){enum{base=34563};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f34571(run*r,u at){enum{base=34571};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34575(run*r,u at){enum{base=34575};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f34583(run*r,u at){enum{base=34583};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34587(run*r,u at){enum{base=34587};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(8);r->x[2]=v1;CALL(M(K(7)+11),3,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f34599(run*r,u at){enum{base=34599};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34603(run*r,u at){enum{base=34603};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f34614(run*r,u at){enum{base=34614};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34618(run*r,u at){enum{base=34618};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f34629(run*r,u at){enum{base=34629};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34633(run*r,u at){enum{base=34633};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);r->x[3]=s[1];CALL(M(K(2)+11),4,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f34645(run*r,u at){enum{base=34645};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34649(run*r,u at){enum{base=34649};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(8);r->x[2]=v1;r->x[3]=K(9);CALL(M(K(2)+11),4,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f34661(run*r,u at){enum{base=34661};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34665(run*r,u at){enum{base=34665};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(8);r->x[2]=v1;r->x[3]=K(9);CALL(M(K(2)+11),4,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f34677(run*r,u at){enum{base=34677};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34681(run*r,u at){enum{base=34681};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);CALL(M(K(2)+11),5,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f34693(run*r,u at){enum{base=34693};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34697(run*r,u at){enum{base=34697};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f34708(run*r,u at){enum{base=34708};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34712(run*r,u at){enum{base=34712};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f34723(run*r,u at){enum{base=34723};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34727(run*r,u at){enum{base=34727};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f34738(run*r,u at){enum{base=34738};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34742(run*r,u at){enum{base=34742};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);CALL(M(K(2)+11),5,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f34753(run*r,u at){enum{base=34753};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34757(run*r,u at){enum{base=34757};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(5);r->x[2]=s[2];r->x[3]=K(6);r->x[4]=v1;r->x[5]=K(7);r->x[6]=v1;CALL(M(K(2)+11),7,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f34768(run*r,u at){enum{base=34768};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34772(run*r,u at){enum{base=34772};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f34781(run*r,u at){enum{base=34781};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34785(run*r,u at){enum{base=34785};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f34793(run*r,u at){enum{base=34793};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34797(run*r,u at){enum{base=34797};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f34805(run*r,u at){enum{base=34805};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34809(run*r,u at){enum{base=34809};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f34817(run*r,u at){enum{base=34817};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34821(run*r,u at){enum{base=34821};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f34829(run*r,u at){enum{base=34829};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34833(run*r,u at){enum{base=34833};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f34841(run*r,u at){enum{base=34841};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34845(run*r,u at){enum{base=34845};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f34853(run*r,u at){enum{base=34853};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34857(run*r,u at){enum{base=34857};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f34866(run*r,u at){enum{base=34866};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34870(run*r,u at){enum{base=34870};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v1=x+1;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f34875(run*r,u at){enum{base=34875};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34879(run*r,u at){enum{base=34879};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v1=x+1;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f34884(run*r,u at){enum{base=34884};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34888(run*r,u at){enum{base=34888};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v1=x+1;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f34893(run*r,u at){enum{base=34893};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34897(run*r,u at){enum{base=34897};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v1=x+1;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f34902(run*r,u at){enum{base=34902};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34906(run*r,u at){enum{base=34906};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f34914(run*r,u at){enum{base=34914};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34918(run*r,u at){enum{base=34918};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f34926(run*r,u at){enum{base=34926};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34930(run*r,u at){enum{base=34930};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,12);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=K(9);r->x[3]=s[0];r->x[4]=K(10);r->x[5]=v1;r->x[6]=K(11);JUMP(M(K(12)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f34944(run*r,u at){enum{base=34944};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34948(run*r,u at){enum{base=34948};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,12);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[0];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);r->x[5]=s[2];r->x[6]=K(11);JUMP(M(K(12)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f34962(run*r,u at){enum{base=34962};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34966(run*r,u at){enum{base=34966};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,12);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(7)+11),3,13);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[0];r->x[2]=K(9);r->x[3]=s[1];r->x[4]=K(10);r->x[5]=v1;r->x[6]=K(11);JUMP(M(K(12)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f34981(run*r,u at){enum{base=34981};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f34985(run*r,u at){enum{base=34985};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,12);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(7)+11),3,13);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[0];r->x[2]=K(9);r->x[3]=s[1];r->x[4]=K(10);r->x[5]=v1;r->x[6]=K(11);JUMP(M(K(12)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f35000(run*r,u at){enum{base=35000};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35004(run*r,u at){enum{base=35004};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,12);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(7)+11),3,13);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[0];r->x[2]=K(9);r->x[3]=s[1];r->x[4]=K(10);r->x[5]=v1;r->x[6]=K(11);JUMP(M(K(12)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f35019(run*r,u at){enum{base=35019};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35023(run*r,u at){enum{base=35023};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,12);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=K(6);CALL(M(K(7)+11),3,13);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[0];r->x[2]=K(9);r->x[3]=s[1];r->x[4]=K(10);r->x[5]=v1;r->x[6]=K(11);JUMP(M(K(12)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f35038(run*r,u at){enum{base=35038};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35042(run*r,u at){enum{base=35042};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);r->x[3]=s[1];r->x[4]=K(10);JUMP(M(K(11)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f35053(run*r,u at){enum{base=35053};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35057(run*r,u at){enum{base=35057};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f35064(run*r,u at){enum{base=35064};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35068(run*r,u at){enum{base=35068};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);s[0]=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[0];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);JUMP(M(K(11)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f35079(run*r,u at){enum{base=35079};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35083(run*r,u at){enum{base=35083};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);s[0]=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[0];r->x[2]=K(9);r->x[3]=v1;r->x[4]=K(10);JUMP(M(K(11)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f35094(run*r,u at){enum{base=35094};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35098(run*r,u at){enum{base=35098};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,7);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);r->x[3]=s[1];r->x[4]=K(7);JUMP(M(K(8)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f35108(run*r,u at){enum{base=35108};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
