
/* ==== FUN_004412b0 @ 004412b0 ==== 
 * signature: undefined FUN_004412b0(void)
 * body: 004412b0-004412ea
 */

void __fastcall FUN_004412b0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  *param_1 = &PTR_FUN_00615218;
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


