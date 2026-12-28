
/* ==== FUN_0059a120 @ 0059a120 ==== 
 * signature: undefined FUN_0059a120(void)
 * body: 0059a120-0059a1c8
 */

void __thiscall FUN_0059a120(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x74);
  *(int *)(param_2 + 0x74) = iVar4 + 1;
  iVar4 = *(int *)(*(int *)(param_2 + 0x68) + iVar4 * 4);
  if (iVar4 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_2 + 0x34) + iVar4 * 4);
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0xc) = iVar4;
  uVar3 = FUN_0059c800();
  FUN_005bb910(uVar3);
  iVar4 = *(int *)(param_2 + 0x84);
  *(int *)(param_2 + 0x84) = iVar4 + 1;
  if (*(int *)(*(int *)(param_2 + 0x78) + iVar4 * 4) != 0) {
    iVar4 = *(int *)(param_2 + 0x74);
    *(int *)(param_2 + 0x74) = iVar4 + 1;
    iVar4 = *(int *)(*(int *)(param_2 + 0x68) + iVar4 * 4);
    if (iVar4 == -1) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(param_2 + 0x34) + iVar4 * 4);
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x38);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(param_1 + 0x38) = iVar4;
  }
  return;
}


