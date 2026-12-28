
/* ==== FUN_004dd520 @ 004dd520 ==== 
 * signature: undefined FUN_004dd520(void)
 * body: 004dd520-004dd550
 */

void __fastcall FUN_004dd520(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if ((*(char *)(iVar1 + 200) == '\0') || (*(char *)(iVar1 + 0x1a8) != '\0')) {
    FUN_004e88a0();
    FUN_004e86c0(1);
  }
  return;
}


