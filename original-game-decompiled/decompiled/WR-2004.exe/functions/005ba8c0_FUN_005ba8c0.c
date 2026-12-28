
/* ==== FUN_005ba8c0 @ 005ba8c0 ==== 
 * signature: undefined FUN_005ba8c0(void)
 * body: 005ba8c0-005ba8f3
 */

undefined4 __thiscall FUN_005ba8c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 200);
  if (piVar2 != (int *)0x0) {
    do {
      iVar1 = *piVar2;
      piVar2 = (int *)piVar2[1];
      if ((*(int *)(iVar1 + 0x18) == *(int *)(param_2 + 0x18)) &&
         (*(int *)(iVar1 + 0x1c) == *(int *)(param_2 + 0x1c))) {
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}


