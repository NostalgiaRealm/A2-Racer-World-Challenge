
/* ==== FUN_005600c4 @ 005600c4 ==== 
 * signature: undefined FUN_005600c4(void)
 * body: 005600c4-005600ed
 */

undefined4 * __thiscall FUN_005600c4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = param_1[1] & 0xffffff80;
  if (param_2 != 0) {
    uVar1 = FUN_00560b50(param_2);
    FUN_005607cb(param_2,uVar1);
  }
  return param_1;
}


