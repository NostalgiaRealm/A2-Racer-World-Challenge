
/* ==== FUN_00431d00 @ 00431d00 ==== 
 * signature: undefined FUN_00431d00(void)
 * body: 00431d00-00431d47
 */

undefined4 * __thiscall FUN_00431d00(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[1];
  *param_1 = &PTR_FUN_006153d4;
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    puVar2 = *(undefined4 **)(param_1[3] + 4 + iVar3 * 8);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  FUN_00424c20();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


