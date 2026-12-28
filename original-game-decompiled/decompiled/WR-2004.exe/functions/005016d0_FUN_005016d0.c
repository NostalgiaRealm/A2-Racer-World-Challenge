
/* ==== FUN_005016d0 @ 005016d0 ==== 
 * signature: undefined FUN_005016d0(void)
 * body: 005016d0-005016fc
 */

void FUN_005016d0(int *param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00479a60(0x20);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00500050(0);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


