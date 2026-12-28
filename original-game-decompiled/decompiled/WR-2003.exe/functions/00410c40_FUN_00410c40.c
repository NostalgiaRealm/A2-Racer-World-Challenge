
/* ==== FUN_00410c40 @ 00410c40 ==== 
 * signature: undefined FUN_00410c40(void)
 * body: 00410c40-00410cac
 */

void __fastcall FUN_00410c40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00550590(&DAT_006632d0);
  *(int *)(param_1 + 0x5c) = iVar1;
  if (*(short *)(param_1 + 0x58) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = **(int **)(param_1 + 0x54);
  }
  *(bool *)(param_1 + 0x60) = iVar2 != 0;
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0x2c) = iVar2;
    uVar3 = FUN_0048c240(*(undefined4 *)(iVar2 + 0x6c),DAT_0066326c + 6,0);
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
    uVar3 = FUN_0048c240(*(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x6c),DAT_006632ac + 6,0);
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  return;
}


