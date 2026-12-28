
/* ==== FUN_0050d4b0 @ 0050d4b0 ==== 
 * signature: undefined FUN_0050d4b0(void)
 * body: 0050d4b0-0050d4f5
 */

void __fastcall FUN_0050d4b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0048e550();
  iVar2 = FUN_0048e560();
  if ((((**(byte **)(*(int *)(iVar1 + 0x10) + 0x98) & 0xc) == 0) &&
      ((**(byte **)(*(int *)(iVar2 + 0x10) + 0x98) & 0xc) == 0)) &&
     (*(int *)(iVar1 + 0x34) == param_1)) {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  }
  return;
}


