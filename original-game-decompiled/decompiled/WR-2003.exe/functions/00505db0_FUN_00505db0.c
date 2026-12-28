
/* ==== FUN_00505db0 @ 00505db0 ==== 
 * signature: undefined FUN_00505db0(void)
 * body: 00505db0-00505e26;00505e28-00505e7b
 */

undefined4 * __thiscall
FUN_00505db0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_00481740(param_2,param_3,param_5,0x280,0x1e0);
  FUN_00507010();
  FUN_0050ddb0();
  FUN_00505810();
  param_1[0x450] = 0;
  param_1[0x451] = 0;
  param_1[0x452] = 0;
  param_1[0x453] = 0;
  param_1[0x454] = 0;
  param_1[0x455] = 0;
  *(undefined1 *)((int)param_1 + 0x1159) = 0;
  *(undefined1 *)((int)param_1 + 0x115a) = 0;
  *(undefined1 *)((int)param_1 + 0x115b) = 0;
  *(undefined1 *)(param_1 + 0x456) = 1;
  *param_1 = &PTR_FUN_0061a93c;
  param_1[0x452] = param_1;
  FUN_00506380(param_4);
  uVar1 = FUN_00481f60();
  FUN_0054b560(uVar1);
  FUN_005065e0(uVar1);
  FUN_005066b0(uVar1);
  FUN_005066d0(uVar1);
  return param_1;
}


