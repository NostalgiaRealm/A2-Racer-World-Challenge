
/* ==== FUN_004a3a50 @ 004a3a50 ==== 
 * signature: undefined FUN_004a3a50(void)
 * body: 004a3a50-004a3b04
 */

void __thiscall FUN_004a3a50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x5c) != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x5c) + 4);
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        FUN_004f4230();
      }
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  else {
    piVar3 = (int *)FUN_0047be10(&param_2);
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    if ((param_2 != 0) && (iVar2 = *(int *)(param_2 + 8), iVar2 != 0)) {
      iVar4 = FUN_00402130();
      if (iVar4 == 1) {
        FUN_00402110(iVar2);
      }
    }
    FUN_0041bad0();
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x5c) != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x5c) + 4);
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        FUN_004f4230();
      }
    }
    *(int *)(param_1 + 0x5c) = iVar1;
    if (iVar1 != 0) {
      FUN_00401e50();
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 0x5c) == 0) {
      FUN_0060a1f0(0);
      return;
    }
    FUN_0060a1f0(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 8));
  }
  return;
}


