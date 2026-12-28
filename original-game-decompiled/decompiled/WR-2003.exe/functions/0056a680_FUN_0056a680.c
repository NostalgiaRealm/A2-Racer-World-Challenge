
/* ==== FUN_0056a680 @ 0056a680 ==== 
 * signature: undefined FUN_0056a680(void)
 * body: 0056a680-0056a6ca
 */

undefined4 * __thiscall FUN_0056a680(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  param_1[2] = param_2;
  uVar1 = FUN_00423d90(4);
  param_1[3] = uVar1;
  param_1[4] = 1;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_0061e274;
  return param_1;
}


