
/* ==== FUN_00476e20 @ 00476e20 ==== 
 * signature: undefined FUN_00476e20(void)
 * body: 00476e20-00476e40
 */

void __fastcall FUN_00476e20(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    FUN_00477170(0,iVar1);
  }
  return;
}


