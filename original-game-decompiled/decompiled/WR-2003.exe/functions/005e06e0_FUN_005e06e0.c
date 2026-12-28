
/* ==== FUN_005e06e0 @ 005e06e0 ==== 
 * signature: undefined FUN_005e06e0(void)
 * body: 005e06e0-005e0730
 */

void FUN_005e06e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_005dbf30(*(undefined4 *)(param_1[1] + 0x38),param_1);
  FUN_005dbf30(*(undefined4 *)(param_1[2] + 0x38),param_1);
  FUN_005dc270(param_1);
  if (param_1 != (undefined4 *)0x0) {
    DAT_00667f04 = DAT_00667f04 + 1;
    puVar1 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x40) * 4);
    *param_1 = *(undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x40) * 4);
    *puVar1 = param_1;
  }
  return;
}


