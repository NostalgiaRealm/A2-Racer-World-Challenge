
/* ==== FUN_00441270 @ 00441270 ==== 
 * signature: undefined FUN_00441270(void)
 * body: 00441270-004412aa
 */

void __fastcall FUN_00441270(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  *param_1 = &PTR_FUN_0061520c;
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    iVar1 = *(int *)(param_1[3] + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      FUN_0042bfd0();
      FUN_00423dd0(iVar1);
    }
  }
  FUN_00424c20();
  return;
}


