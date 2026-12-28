
/* ==== FUN_00430f30 @ 00430f30 ==== 
 * signature: undefined FUN_00430f30(void)
 * body: 00430f30-00430f77
 */

undefined4 * __thiscall FUN_00430f30(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[1];
  *param_1 = &PTR_FUN_006093dc;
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
  FUN_00424430();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


