
/* ==== FUN_00555130 @ 00555130 ==== 
 * signature: undefined FUN_00555130(void)
 * body: 00555130-0055517f
 */

void __thiscall FUN_00555130(int param_1,int *param_2)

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
      if (puVar2 == (undefined4 *)0x0) {
        *(int *)(param_1 + 0x14) = *param_2;
        return;
      }
      (**(code **)*puVar2)(1);
    }
    *(int *)(param_1 + 0x14) = *param_2;
    return;
  }
  *(int *)(param_1 + 0x14) = *param_2;
  return;
}


