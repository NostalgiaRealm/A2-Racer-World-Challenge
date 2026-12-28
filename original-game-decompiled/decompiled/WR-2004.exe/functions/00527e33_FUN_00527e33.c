
/* ==== FUN_00527e33 @ 00527e33 ==== 
 * signature: undefined FUN_00527e33(void)
 * body: 00527e33-00527e78
 */

void __thiscall FUN_00527e33(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  uVar2 = 2;
  FUN_00536960(2);
  iVar1 = FUN_005369a0(uVar2);
  iVar1 = (iVar1 * *(int *)(param_1 + 0x7c)) / 0x15;
  FUN_00536960(iVar1);
  FUN_00536940(iVar1);
  return;
}


