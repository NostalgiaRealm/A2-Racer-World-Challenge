
/* ==== FUN_004d9380 @ 004d9380 ==== 
 * signature: undefined FUN_004d9380(void)
 * body: 004d9380-004d93b0
 */

void __fastcall FUN_004d9380(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if ((*(char *)(iVar1 + 200) == '\0') || (*(char *)(iVar1 + 0x1a8) != '\0')) {
    FUN_004e42f0();
    FUN_004e4110(1);
  }
  return;
}


