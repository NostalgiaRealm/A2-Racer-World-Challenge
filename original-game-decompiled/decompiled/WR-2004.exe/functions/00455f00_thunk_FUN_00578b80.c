
/* ==== thunk_FUN_00578b80 @ 00455f00 ==== 
 * signature: undefined thunk_FUN_00578b80(void)
 * body: 00455f00-00455f04
 * thunk to: FUN_00578b80
 */

void __thiscall thunk_FUN_00578b80(int param_1,int param_2)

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
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0xc) = iVar3;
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
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x10) = iVar3;
  return;
}


