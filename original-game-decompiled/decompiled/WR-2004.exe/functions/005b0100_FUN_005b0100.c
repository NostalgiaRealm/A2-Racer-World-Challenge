
/* ==== FUN_005b0100 @ 005b0100 ==== 
 * signature: undefined FUN_005b0100(void)
 * body: 005b0100-005b013f
 */

uint __fastcall FUN_005b0100(int *param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = (uint)(*param_1 != 0);
  if (param_1[1] != 0) {
    iVar1 = FUN_005b0100();
    local_8 = local_8 + iVar1;
  }
  return local_8;
}


