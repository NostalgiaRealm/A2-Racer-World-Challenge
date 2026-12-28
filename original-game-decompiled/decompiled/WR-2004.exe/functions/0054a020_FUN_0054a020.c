
/* ==== FUN_0054a020 @ 0054a020 ==== 
 * signature: undefined FUN_0054a020(void)
 * body: 0054a020-0054a08e
 */

undefined4 __fastcall FUN_0054a020(int param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  local_c = FUN_00480530();
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_8 = uVar1;
  uVar1 = FUN_004a40d0(&local_14);
  FUN_0049dff0(param_1);
  FUN_0049e290(param_1);
  FUN_0049ded0(param_1);
  FUN_0049b750(uVar1);
  return uVar1;
}


