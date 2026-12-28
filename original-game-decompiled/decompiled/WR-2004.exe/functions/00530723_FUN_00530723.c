
/* ==== FUN_00530723 @ 00530723 ==== 
 * signature: undefined FUN_00530723(void)
 * body: 00530723-0053084f
 */

void FUN_00530723(void)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00517e2f(0,0);
  FUN_00517e2f(5,0);
  FUN_00517e2f(8,0);
  FUN_00517e2f(7,0);
  FUN_00517e2f(6,0);
  thunk_FUN_00480530();
  FUN_005335c0();
  uVar1 = FUN_00533b10();
  switch(uVar1) {
  case 0:
    FUN_00517e2f(5,1);
    break;
  case 1:
    FUN_00517e2f(8,1);
    break;
  case 2:
    FUN_00517e2f(7,1);
    break;
  case 3:
    FUN_00517e2f(6,1);
    break;
  default:
    FUN_00517e2f(0,1);
  }
  FUN_00517e2f(1,1);
  FUN_00517e2f(2,0);
  FUN_00517e2f(3,0);
  FUN_00517e2f(4,0);
  FUN_00475d20(&DAT_00657eb0);
  FUN_00517b69(0,0,local_8);
  FUN_00475e70();
  FUN_00475d20(&DAT_00657eb1);
  FUN_00517b69(1,0,local_c);
  FUN_00475e70();
  return;
}


