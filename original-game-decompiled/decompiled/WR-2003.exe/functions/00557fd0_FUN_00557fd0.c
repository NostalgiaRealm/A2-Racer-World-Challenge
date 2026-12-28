
/* ==== FUN_00557fd0 @ 00557fd0 ==== 
 * signature: undefined FUN_00557fd0(void)
 * body: 00557fd0-0055806d
 */

void __thiscall FUN_00557fd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  puVar2 = *(undefined4 **)(iVar1 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  puVar3 = *(undefined4 **)(iVar1 + 8);
  if (((puVar3 != (undefined4 *)0x0) && (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)
      ) && (puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  if ((param_3 == 0) && (*(int **)(param_1 + 0x78) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0xc))(1);
  }
  FUN_0049d870(param_2,param_3);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  puVar3 = *(undefined4 **)(iVar1 + 8);
  if (((puVar3 != (undefined4 *)0x0) && (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)
      ) && (puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  *(undefined4 **)(iVar1 + 8) = puVar2;
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    (**(code **)*puVar2)(1);
  }
  return;
}


