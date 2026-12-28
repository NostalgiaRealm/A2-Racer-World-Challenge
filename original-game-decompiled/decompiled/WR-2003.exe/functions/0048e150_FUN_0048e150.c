
/* ==== FUN_0048e150 @ 0048e150 ==== 
 * signature: undefined FUN_0048e150(void)
 * body: 0048e150-0048e1af
 */

int FUN_0048e150(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      FUN_00478090(param_1);
      iVar2 = *(int *)(param_1 + 4);
      *(int *)(param_3 + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    puVar3 = *(undefined4 **)(param_1 + 4);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    FUN_004780a0();
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}


