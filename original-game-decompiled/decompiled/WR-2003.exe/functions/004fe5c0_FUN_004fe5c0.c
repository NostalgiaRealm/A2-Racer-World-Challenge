
/* ==== FUN_004fe5c0 @ 004fe5c0 ==== 
 * signature: undefined FUN_004fe5c0(void)
 * body: 004fe5c0-004fe612
 */

undefined4 * __thiscall FUN_004fe5c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_0061a6d4;
  if (0 < (int)param_1[6]) {
    do {
      puVar1 = *(undefined4 **)(param_1[5] + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(param_1[5] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[6]);
  }
  FUN_004fe400();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


