
/* ==== FUN_00476eb0 @ 00476eb0 ==== 
 * signature: undefined FUN_00476eb0(void)
 * body: 00476eb0-00476ed0
 */

void __fastcall FUN_00476eb0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    FUN_00477260(1,iVar1);
  }
  return;
}


