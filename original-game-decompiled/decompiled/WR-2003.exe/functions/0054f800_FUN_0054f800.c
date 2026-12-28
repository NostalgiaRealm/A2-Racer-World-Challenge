
/* ==== FUN_0054f800 @ 0054f800 ==== 
 * signature: undefined FUN_0054f800(void)
 * body: 0054f800-0054f86e
 */

undefined4 __fastcall FUN_0054f800(int param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  local_c = FUN_004825b0();
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_8 = uVar1;
  uVar1 = FUN_004a6600(&local_14);
  FUN_004a04c0(param_1);
  FUN_004a06f0(param_1);
  FUN_004a0490(param_1);
  FUN_0049de60(uVar1);
  return uVar1;
}


