
/* ==== FUN_005b08f0 @ 005b08f0 ==== 
 * signature: undefined FUN_005b08f0(void)
 * body: 005b08f0-005b0929
 */

uint __fastcall FUN_005b08f0(int *param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = (uint)(*param_1 != 0);
  if (param_1[1] != 0) {
    iVar1 = FUN_005b08f0();
    local_8 = local_8 + iVar1;
  }
  return local_8;
}


