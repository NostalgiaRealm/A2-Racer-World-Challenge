
/* ==== FUN_00410be6 @ 00410be6 ==== 
 * signature: undefined FUN_00410be6(void)
 * body: 00410be6-00410c03
 */

void __fastcall FUN_00410be6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_0054ad20();
  *(int *)(param_1 + 0x54) = iVar2;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x5c);
    *(int *)(iVar2 + 0x2c) = *(int *)(param_1 + 0x58);
    *(undefined4 *)(iVar2 + 0x34) = uVar1;
  }
  return;
}


