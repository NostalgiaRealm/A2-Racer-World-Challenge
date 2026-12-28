
/* ==== FUN_00571210 @ 00571210 ==== 
 * signature: undefined FUN_00571210(void)
 * body: 00571210-0057124a
 */

void FUN_00571210(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0xc))();
  (**(code **)(DAT_00667354 + iVar1 * 4))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


