
/* ==== FUN_00476ee0 @ 00476ee0 ==== 
 * signature: undefined FUN_00476ee0(void)
 * body: 00476ee0-00476f00
 */

void __fastcall FUN_00476ee0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    FUN_00477260(0,iVar1);
  }
  return;
}


