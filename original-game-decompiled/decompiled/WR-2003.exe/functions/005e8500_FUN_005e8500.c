
/* ==== FUN_005e8500 @ 005e8500 ==== 
 * signature: undefined FUN_005e8500(void)
 * body: 005e8500-005e8521
 */

undefined2 * __fastcall FUN_005e8500(undefined2 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0x80;
  param_1[1] = 0;
  uVar1 = FUN_00423d90(0x200);
  *(undefined4 *)(param_1 + 2) = uVar1;
  return param_1;
}


