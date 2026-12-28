
/* ==== FUN_004243b0 @ 004243b0 ==== 
 * signature: undefined FUN_004243b0(void)
 * body: 004243b0-004243e6
 */

undefined4 * __thiscall FUN_004243b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  param_1[2] = param_1[2] & 0xff000000;
  *param_1 = &PTR_FUN_0060909c;
  param_1[1] = param_2 + -1;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  uVar1 = FUN_004235f0(param_2,8);
  param_1[3] = uVar1;
  return param_1;
}


