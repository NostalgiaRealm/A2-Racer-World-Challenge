
/* ==== FUN_00565bf4 @ 00565bf4 ==== 
 * signature: undefined FUN_00565bf4(void)
 * body: 00565bf4-00565c1d
 */

undefined4 * __thiscall FUN_00565bf4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = param_1[1] & 0xffffff80;
  if (param_2 != 0) {
    uVar1 = FUN_00566680(param_2);
    FUN_005662fb(param_2,uVar1);
  }
  return param_1;
}


