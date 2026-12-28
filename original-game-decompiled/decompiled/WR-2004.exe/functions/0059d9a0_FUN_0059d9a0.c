
/* ==== FUN_0059d9a0 @ 0059d9a0 ==== 
 * signature: undefined FUN_0059d9a0(void)
 * body: 0059d9a0-0059da10
 */

void __thiscall FUN_0059d9a0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x74);
  *(int *)(param_2 + 0x74) = iVar3 + 1;
  iVar3 = *(int *)(*(int *)(param_2 + 0x68) + iVar3 * 4);
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_2 + 0x34) + iVar3 * 4);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x34) = iVar3;
  iVar3 = *(int *)(param_2 + 0x74);
  *(int *)(param_2 + 0x74) = iVar3 + 1;
  iVar3 = *(int *)(*(int *)(param_2 + 0x68) + iVar3 * 4);
  if (iVar3 == -1) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(param_2 + 0x34) + iVar3 * 4);
  return;
}


