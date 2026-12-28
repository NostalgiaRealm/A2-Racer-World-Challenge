
/* ==== FUN_00593480 @ 00593480 ==== 
 * signature: undefined FUN_00593480(void)
 * body: 00593480-005934e1
 */

undefined4
FUN_00593480(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  uVar1 = FUN_005b4950(local_20,param_2,param_4,param_5);
  uVar1 = FUN_005b4950(local_10,param_2,param_3,param_6,uVar1);
  param_2 = (1.0 - param_2) * param_2;
  FUN_005b4950(param_1,param_2 + param_2,uVar1);
  return param_1;
}


