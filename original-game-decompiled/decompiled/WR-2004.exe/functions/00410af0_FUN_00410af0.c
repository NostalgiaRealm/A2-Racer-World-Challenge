
/* ==== FUN_00410af0 @ 00410af0 ==== 
 * signature: undefined FUN_00410af0(void)
 * body: 00410af0-00410b5c
 */

void __fastcall FUN_00410af0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0054ad20(&DAT_00654df0);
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
    uVar3 = FUN_00489fd0(*(undefined4 *)(iVar2 + 0x6c),DAT_00654d8c + 6,0);
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
    uVar3 = FUN_00489fd0(*(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x6c),DAT_00654dcc + 6,0);
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  return;
}


