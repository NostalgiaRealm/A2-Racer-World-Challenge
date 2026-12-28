
/* ==== FUN_005bab30 @ 005bab30 ==== 
 * signature: undefined FUN_005bab30(void)
 * body: 005bab30-005bab6f
 */

uint __fastcall FUN_005bab30(int *param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = (uint)(*param_1 != 0);
  if (param_1[1] != 0) {
    iVar1 = FUN_005bab30();
    local_8 = local_8 + iVar1;
  }
  return local_8;
}


