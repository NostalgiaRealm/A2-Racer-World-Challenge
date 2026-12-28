
/* ==== FUN_0043fce0 @ 0043fce0 ==== 
 * signature: undefined FUN_0043fce0(void)
 * body: 0043fce0-0043fd19
 */

void __fastcall FUN_0043fce0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  *param_1 = &PTR_FUN_00609220;
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    iVar1 = *(int *)(param_1[3] + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      FUN_0042b4d0();
      thunk_FUN_00479b20(iVar1);
    }
  }
  FUN_00424430();
  return;
}


