
/* ==== FUN_00524e52 @ 00524e52 ==== 
 * signature: undefined FUN_00524e52(void)
 * body: 00524e52-00524eca
 */

void __fastcall FUN_00524e52(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_00535600(0);
  FUN_005361c0(uVar2);
  uVar2 = FUN_004a6880();
  uVar2 = FUN_00536230(uVar2);
  FUN_00517146(uVar2);
  iVar1 = FUN_00535200();
  if (iVar1 == 0) {
    uVar2 = 0x61;
    FUN_00535600(0x61);
    FUN_005361c0(uVar2);
  }
  else {
    uVar2 = 0x3e;
    FUN_00535600(0x3e);
    FUN_005361c0(uVar2);
  }
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return;
}


