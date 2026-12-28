
/* ==== FUN_00424f50 @ 00424f50 ==== 
 * signature: undefined FUN_00424f50(void)
 * body: 00424f50-00424f70
 */

void __fastcall FUN_00424f50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != *(int *)(param_1 + 0x10)) && (iVar1 != 0)) {
    FUN_00423dd0(iVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


