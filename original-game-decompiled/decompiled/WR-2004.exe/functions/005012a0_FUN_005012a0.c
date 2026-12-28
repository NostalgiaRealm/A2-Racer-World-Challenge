
/* ==== FUN_005012a0 @ 005012a0 ==== 
 * signature: undefined FUN_005012a0(void)
 * body: 005012a0-0050136b
 */

undefined4 * __thiscall
FUN_005012a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_0047f710(param_2,param_3,param_5,0x280,0x1e0);
  FUN_00502460();
  FUN_00509170();
  FUN_00500d10();
  param_1[0x408] = 0;
  param_1[0x409] = 0;
  param_1[0x40a] = 0;
  param_1[0x40b] = 0;
  param_1[0x40c] = 0;
  param_1[0x40d] = 0;
  *(undefined1 *)((int)param_1 + 0x1039) = 0;
  *(undefined1 *)((int)param_1 + 0x103a) = 0;
  *(undefined1 *)((int)param_1 + 0x103b) = 0;
  *(undefined1 *)(param_1 + 0x40e) = 1;
  *param_1 = &PTR_FUN_0060e964;
  param_1[0x40a] = param_1;
  FUN_00501830(param_4);
  uVar1 = FUN_0047ff00();
  FUN_004c0350(uVar1);
  FUN_00501a80(uVar1);
  FUN_00501b50(uVar1);
  FUN_00501b70(uVar1);
  return param_1;
}


