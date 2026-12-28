
/* ==== FUN_00485f60 @ 00485f60 ==== 
 * signature: undefined FUN_00485f60(void)
 * body: 00485f60-00486064
 */

void __thiscall FUN_00485f60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  int iStack_4;
  
  iStack_4 = param_1;
  if ((*(int *)(param_1 + 8) != 0) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    FUN_0048b690(iVar2);
  }
  iVar2 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  if ((iVar2 != 0) && (param_2 = *(int *)(param_1 + 0x1c), param_2 != 0)) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    piVar1 = (int *)(iVar2 + 0xbc);
    if (param_2 != 0) {
      iVar4 = *piVar1;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        iStack_4 = iVar4;
        iVar4 = FUN_004799e0(8);
        if (iVar4 != 0) {
          uVar5 = extraout_ECX;
          FUN_004bf620(&iStack_4);
          FUN_0048be40(uVar5);
        }
        FUN_0041b310();
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 0xc0);
        *(int *)(iVar2 + 0xc0) = iVar4;
        if (param_2 != 0) {
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
        if (*piVar1 != 0) {
          FUN_00401960();
        }
        *piVar1 = param_2;
        FUN_0041b310();
        return;
      }
      FUN_0041b190(&param_2);
      FUN_0041b310();
    }
  }
  return;
}


