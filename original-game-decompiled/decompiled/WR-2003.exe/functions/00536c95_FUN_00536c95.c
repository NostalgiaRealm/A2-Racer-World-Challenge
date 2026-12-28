
/* ==== FUN_00536c95 @ 00536c95 ==== 
 * signature: undefined FUN_00536c95(void)
 * body: 00536c95-00536dbc
 */

void FUN_00536c95(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0053a770();
  FUN_00539910();
  uVar1 = FUN_0053bc30();
  switch(uVar1) {
  case 7:
    uVar1 = 1;
    FUN_0053cb70(1);
    FUN_0053af80(uVar1);
    break;
  case 8:
    uVar1 = 2;
    FUN_0053cb70(2);
    FUN_0053af80(uVar1);
    break;
  default:
    uVar1 = 0;
    FUN_0053cb70(0);
    FUN_0053af80(uVar1);
    break;
  case 10:
    uVar1 = 3;
    FUN_0053cb70(3);
    FUN_0053af80(uVar1);
    break;
  case 0xb:
    uVar1 = 4;
    FUN_0053cb70(4);
    FUN_0053af80(uVar1);
  }
  FUN_0053a770();
  FUN_00539910();
  iVar2 = FUN_0053bc50();
  if (iVar2 == 0) {
    uVar1 = 0;
    FUN_0053cb90(0);
    FUN_0053af80(uVar1);
  }
  else {
    uVar1 = 1;
    FUN_0053cb90(1);
    FUN_0053af80(uVar1);
  }
  FUN_0053a770();
  FUN_00539910();
  iVar2 = FUN_00538c00();
  if ((iVar2 < 1) || (2 < iVar2)) {
    uVar1 = 1;
    FUN_0053d050(1);
    FUN_0053af80(uVar1);
  }
  else {
    uVar1 = 0;
    FUN_0053d050(0);
    FUN_0053af80(uVar1);
  }
  return;
}


