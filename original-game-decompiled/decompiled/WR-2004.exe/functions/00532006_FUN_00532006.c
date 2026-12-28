
/* ==== FUN_00532006 @ 00532006 ==== 
 * signature: undefined FUN_00532006(void)
 * body: 00532006-0053212d
 */

void FUN_00532006(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00534be0();
  FUN_00534ba0();
  uVar1 = FUN_00537de0();
  switch(uVar1) {
  case 7:
    uVar1 = 1;
    FUN_005378d0(1);
    FUN_00535ff0(uVar1);
    break;
  case 8:
    uVar1 = 2;
    FUN_005378d0(2);
    FUN_00535ff0(uVar1);
    break;
  default:
    uVar1 = 0;
    FUN_005378d0(0);
    FUN_00535ff0(uVar1);
    break;
  case 10:
    uVar1 = 3;
    FUN_005378d0(3);
    FUN_00535ff0(uVar1);
    break;
  case 0xb:
    uVar1 = 4;
    FUN_005378d0(4);
    FUN_00535ff0(uVar1);
  }
  FUN_00534be0();
  FUN_00534ba0();
  iVar2 = FUN_00537e00();
  if (iVar2 == 0) {
    uVar1 = 0;
    FUN_005378f0(0);
    FUN_00535ff0(uVar1);
  }
  else {
    uVar1 = 1;
    FUN_005378f0(1);
    FUN_00535ff0(uVar1);
  }
  FUN_00534be0();
  FUN_00534ba0();
  iVar2 = FUN_00537490();
  if ((iVar2 < 1) || (2 < iVar2)) {
    uVar1 = 1;
    FUN_00537dc0(1);
    FUN_00535ff0(uVar1);
  }
  else {
    uVar1 = 0;
    FUN_00537dc0(0);
    FUN_00535ff0(uVar1);
  }
  return;
}


