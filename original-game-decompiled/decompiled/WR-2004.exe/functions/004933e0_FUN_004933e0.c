
/* ==== FUN_004933e0 @ 004933e0 ==== 
 * signature: undefined FUN_004933e0(void)
 * body: 004933e0-0049340d
 */

int __fastcall FUN_004933e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 200 + *(int *)(param_1 + 8) * 4);
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_0048f110();
  }
  return iVar1 + 0x68;
}


