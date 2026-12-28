
/* ==== FUN_004cd4d0 @ 004cd4d0 ==== 
 * signature: undefined FUN_004cd4d0(void)
 * body: 004cd4d0-004cd54d
 */

void __thiscall FUN_004cd4d0(int param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != *(char *)(param_1 + 0x10)) {
    if (param_2 != '\0') {
      iVar3 = **(int **)(*(int *)(param_1 + 0x14) + 0x24);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      piVar4 = (int *)(*(int *)(param_1 + 0x18) + 4);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      puVar2 = (undefined4 *)*piVar4;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      *piVar4 = iVar3;
      *(undefined1 *)(param_1 + 0x10) = 1;
      return;
    }
    iVar3 = *(int *)(param_1 + 0x18);
    puVar2 = *(undefined4 **)(iVar3 + 4);
    if (puVar2 != (undefined4 *)0x0) {
      piVar4 = puVar2 + 1;
      *piVar4 = *piVar4 + -1;
      if ((*piVar4 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return;
}


