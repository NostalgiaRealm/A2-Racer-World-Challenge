
/* ==== FUN_0054f7a0 @ 0054f7a0 ==== 
 * signature: undefined FUN_0054f7a0(void)
 * body: 0054f7a0-0054f7eb
 */

void __thiscall FUN_0054f7a0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*param_2 != 0) {
    piVar1 = (int *)(*param_2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = puVar2[1];
    puVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
      *(int *)(param_1 + 0x14) = *param_2;
      return;
    }
    *(int *)(param_1 + 0x14) = *param_2;
    return;
  }
  *(int *)(param_1 + 0x14) = *param_2;
  return;
}


