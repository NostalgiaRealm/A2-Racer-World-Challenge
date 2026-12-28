
/* ==== FUN_004f9ad0 @ 004f9ad0 ==== 
 * signature: undefined FUN_004f9ad0(void)
 * body: 004f9ad0-004f9b22
 */

undefined4 * __thiscall FUN_004f9ad0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_0060e6fc;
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
  FUN_004f9920();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


