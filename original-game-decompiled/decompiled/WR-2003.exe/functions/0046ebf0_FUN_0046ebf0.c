
/* ==== FUN_0046ebf0 @ 0046ebf0 ==== 
 * signature: undefined FUN_0046ebf0(void)
 * body: 0046ebf0-0046ec7f
 */

undefined4 * __thiscall FUN_0046ebf0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_006173f8;
  puVar2 = (undefined4 *)param_1[0x17];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x17] = 0;
  if (param_1[0x1e] != 0) {
    FUN_00401e50();
  }
  param_1[0x1e] = 0;
  if ((((param_1[0x1e] != 0) && (iVar3 = *(int *)(param_1[0x1e] + 8), iVar3 != 0)) &&
      (*(int *)(iVar3 + 4) != 0)) && (*(int *)(*(int *)(iVar3 + 4) + 4) == 2)) {
    FUN_00402110(iVar3);
  }
  if (param_1[0x1e] != 0) {
    FUN_00401e50();
  }
  FUN_0049cf00();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


