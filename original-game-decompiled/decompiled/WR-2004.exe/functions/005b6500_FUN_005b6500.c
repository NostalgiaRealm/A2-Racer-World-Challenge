
/* ==== FUN_005b6500 @ 005b6500 ==== 
 * signature: undefined FUN_005b6500(void)
 * body: 005b6500-005b652f
 */

void __fastcall FUN_005b6500(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_005b6530();
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x19c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_005b3ff0();
      thunk_FUN_00479b20(iVar2);
    }
    *param_1 = 0;
  }
  return;
}


