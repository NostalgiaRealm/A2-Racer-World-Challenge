
/* ==== FUN_004d5ad3 @ 004d5ad3 ==== 
 * signature: undefined FUN_004d5ad3(void)
 * body: 004d5ad3-004d5adf
 */

void __fastcall FUN_004d5ad3(char param_1)

{
  int *extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBX;
  
  *(char *)(unaff_EBX + 0x18b0c4e) = *(char *)(unaff_EBX + 0x18b0c4e) - param_1;
  func_0x00423e4e(0);
  *(int *)(unaff_EBX + 0x548b0c49) = *(int *)(unaff_EBX + 0x548b0c49) + -1;
  (**(code **)(*extraout_ECX + 0x28))(extraout_EDX);
  return;
}


