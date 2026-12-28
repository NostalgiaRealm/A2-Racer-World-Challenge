
/* ==== FUN_0046a120 @ 0046a120 ==== 
 * signature: undefined FUN_0046a120(void)
 * body: 0046a120-0046a208
 */

undefined1 __thiscall FUN_0046a120(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
      bVar3 = false;
      goto LAB_0046a14f;
    }
  }
  bVar3 = true;
LAB_0046a14f:
  if ((((iVar1 != 0) && (puVar2 = *(undefined4 **)(iVar1 + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar1 = puVar2[1], iVar1 != 0)) && (*(int *)(iVar1 + 4) == 2)) {
    *(undefined4 *)(iVar1 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  FUN_0041bad0();
  if (!bVar3) {
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    uVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0x6c))(param_2,param_3);
    if (((param_4 != 0) && (puVar2 = *(undefined4 **)(param_4 + 8), puVar2 != (undefined4 *)0x0)) &&
       ((iVar1 = puVar2[1], iVar1 != 0 && (*(int *)(iVar1 + 4) == 2)))) {
      *(undefined4 *)(iVar1 + 8) = 0;
      (**(code **)*puVar2)(1);
    }
    FUN_0041bad0();
    return uVar4;
  }
  return 0;
}


