
/* ==== FUN_00560a6d @ 00560a6d ==== 
 * signature: undefined FUN_00560a6d(void)
 * body: 00560a6d-00560a9d
 */

undefined4 * __thiscall FUN_00560a6d(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  FUN_005608f4();
  *param_1 = &PTR_FUN_0061226c;
  if ((param_2 != 0) && ((uVar1 = *(uint *)(param_2 + 4) & 0xf, uVar1 == 1 || (uVar1 == 3)))) {
    param_2 = 0;
  }
  param_1[2] = param_2;
  return param_1;
}


