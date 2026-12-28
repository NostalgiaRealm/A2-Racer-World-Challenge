
/* ==== FUN_00476f10 @ 00476f10 ==== 
 * signature: undefined FUN_00476f10(void)
 * body: 00476f10-00476f6c
 */

void FUN_00476f10(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if ((((*param_1 != 0) && (puVar2 = *(undefined4 **)(*param_1 + 8), puVar2 != (undefined4 *)0x0))
        && (iVar3 = puVar2[1], iVar3 != 0)) && (*(int *)(iVar3 + 4) == 2)) {
      *(undefined4 *)(iVar3 + 8) = 0;
      (**(code **)*puVar2)(1);
    }
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


