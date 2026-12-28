
/* ==== FUN_005d4d30 @ 005d4d30 ==== 
 * signature: undefined FUN_005d4d30(void)
 * body: 005d4d30-005d4d7c
 */

void FUN_005d4d30(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_005d05e0(*(undefined4 *)(param_1[1] + 0x38),param_1);
  FUN_005d05e0(*(undefined4 *)(param_1[2] + 0x38),param_1);
  FUN_005d0910(param_1);
  DAT_0065984c = DAT_0065984c + 1;
  puVar1 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x40) * 4);
  *param_1 = *(undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x40) * 4);
  *puVar1 = param_1;
  return;
}


