
/* ==== FUN_00468770 @ 00468770 ==== 
 * signature: undefined FUN_00468770(void)
 * body: 00468770-00468847
 */

undefined1 __thiscall FUN_00468770(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    if (*(int *)(iVar1 + 8) != 0) {
      bVar3 = false;
      goto LAB_0046879a;
    }
  }
  bVar3 = true;
LAB_0046879a:
  if ((((iVar1 != 0) && (puVar2 = *(undefined4 **)(iVar1 + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar1 = puVar2[1], iVar1 != 0)) && (*(int *)(iVar1 + 4) == 2)) {
    *(undefined4 *)(iVar1 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  FUN_0041b5d0();
  if (!bVar3) {
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    uVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0x78))(param_2,param_3);
    if (((param_4 != 0) && (puVar2 = *(undefined4 **)(param_4 + 8), puVar2 != (undefined4 *)0x0)) &&
       ((iVar1 = puVar2[1], iVar1 != 0 && (*(int *)(iVar1 + 4) == 2)))) {
      *(undefined4 *)(iVar1 + 8) = 0;
      (**(code **)*puVar2)(1);
    }
    FUN_0041b5d0();
    return uVar4;
  }
  return 0;
}


