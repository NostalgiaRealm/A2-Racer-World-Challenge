
/* ==== FUN_0056f6c0 @ 0056f6c0 ==== 
 * signature: undefined FUN_0056f6c0(void)
 * body: 0056f6c0-0056f72a
 */

void __thiscall FUN_0056f6c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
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
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    piVar5 = puVar1 + 1;
    *piVar5 = *piVar5 + -1;
    if ((*piVar5 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *(int *)(param_1 + 0x10) = iVar4;
  piVar5 = DAT_00666bdc;
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return;
    }
    piVar2 = (int *)*piVar5;
    piVar5 = (int *)piVar5[1];
    if (piVar2 == (int *)0x0) break;
    cVar3 = (**(code **)(*piVar2 + 0x118))(param_1);
    if (cVar3 == '\0') {
      return;
    }
  }
  return;
}


