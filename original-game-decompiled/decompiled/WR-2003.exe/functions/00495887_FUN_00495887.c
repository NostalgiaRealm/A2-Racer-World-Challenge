
/* ==== FUN_00495887 @ 00495887 ==== 
 * signature: undefined FUN_00495887(void)
 * body: 00495887-0049588f
 */

undefined4 __fastcall FUN_00495887(int param_1)

{
  int iVar1;
  char unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  
  *(int *)(unaff_EBP + 0x9886) = *(int *)(unaff_EBP + 0x9886) + -1;
  *(char *)(unaff_ESI + -0x3d) = *(char *)(unaff_ESI + -0x3d) + unaff_BL;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 200 + *(int *)(param_1 + 8) * 4) + 0xb4);
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
}


