
/* ==== FUN_0042bfd0 @ 0042bfd0 ==== 
 * signature: undefined FUN_0042bfd0(void)
 * body: 0042bfd0-0042bffe
 */

void __fastcall FUN_0042bfd0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != param_1 + 0xc) {
    if (iVar1 != 0) {
      FUN_00423dd0(iVar1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  return;
}


