
/* ==== FUN_005664ed @ 005664ed ==== 
 * signature: undefined FUN_005664ed(void)
 * body: 005664ed-00566555
 */

undefined4 * __thiscall FUN_005664ed(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_00566424();
  *param_1 = &PTR_FUN_0061e180;
  if (((param_3 != 0) || ((param_2 != 0 && (param_3 = FUN_00566680(param_2), param_3 != 0)))) &&
     (param_2 != 0)) {
    iVar1 = FUN_00565a71(param_3,0);
    param_1[2] = iVar1;
    param_1[3] = param_3;
    if (iVar1 == 0) {
      return param_1;
    }
    FUN_00566690(iVar1,param_2,param_3);
    return param_1;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}


