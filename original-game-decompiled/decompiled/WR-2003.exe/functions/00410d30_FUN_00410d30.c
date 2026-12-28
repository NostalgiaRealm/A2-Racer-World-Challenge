
/* ==== FUN_00410d30 @ 00410d30 ==== 
 * signature: undefined FUN_00410d30(void)
 * body: 00410d30-00410d53
 */

void __fastcall FUN_00410d30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_00550590(&DAT_00663358);
  *(int *)(param_1 + 0x54) = iVar2;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x5c);
    *(int *)(iVar2 + 0x2c) = *(int *)(param_1 + 0x58);
    *(undefined4 *)(iVar2 + 0x34) = uVar1;
  }
  return;
}


