
/* ==== FUN_005b43f0 @ 005b43f0 ==== 
 * signature: undefined FUN_005b43f0(void)
 * body: 005b43f0-005b44a1
 */

void __thiscall FUN_005b43f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  iVar1 = param_2;
  FUN_0059c530(param_1);
  FUN_0059d9c0(param_1 + 8);
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
  FUN_005ba820(&param_2);
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
  iVar2 = *(int *)(iVar1 + 0x6c);
  if (*(int *)(iVar1 + 0x70) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_0045b7d0(iVar2);
  }
  *(int *)(*(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x70) * 4) = param_2;
  *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + 1;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x14,2);
  if (0x4010004 < *(uint *)(iVar1 + 4)) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffffc,4);
    *(undefined4 *)(param_1 + 0x18) = unaff_EDI;
  }
  return;
}


