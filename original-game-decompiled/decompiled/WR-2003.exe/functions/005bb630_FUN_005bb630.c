
/* ==== FUN_005bb630 @ 005bb630 ==== 
 * signature: undefined FUN_005bb630(void)
 * body: 005bb630-005bb669
 */

uint __fastcall FUN_005bb630(int *param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = (uint)(*param_1 != 0);
  if (param_1[1] != 0) {
    iVar1 = FUN_005bb630();
    local_8 = local_8 + iVar1;
  }
  return local_8;
}


