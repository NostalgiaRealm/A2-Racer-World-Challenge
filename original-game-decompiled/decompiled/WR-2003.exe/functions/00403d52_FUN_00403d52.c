
/* ==== FUN_00403d52 @ 00403d52 ==== 
 * signature: undefined FUN_00403d52(void)
 * body: 00403d52-00403d5f
 */

void __fastcall FUN_00403d52(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined4 *extraout_ECX;
  int unaff_EBX;
  
  (**(code **)(param_2 + 0xc))(&stack0x00000010);
  *extraout_ECX = 0xffff67e9;
  *(int *)(unaff_EBX + -0x74a9eb14) = *(int *)(unaff_EBX + -0x74a9eb14) + 1;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


