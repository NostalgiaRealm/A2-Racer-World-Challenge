
/* ==== FUN_004a6af1 @ 004a6af1 ==== 
 * signature: undefined FUN_004a6af1(void)
 * body: 004a6af1-004a6aff
 */

void __fastcall FUN_004a6af1(undefined4 param_1,int param_2)

{
  BOOL BVar1;
  int extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBX;
  int unaff_EBP;
  HWND hWnd;
  LPPOINT lpPoint;
  
  lpPoint = (LPPOINT)0x1;
  hWnd = (HWND)0xbf800000;
  (**(code **)(param_2 + 0x60))();
  BVar1 = ClientToScreen(hWnd,lpPoint);
  *(int *)(unaff_EBX + 0x8c81) = *(int *)(unaff_EBX + 0x8c81) + -1;
  *(char *)(unaff_EBP + -0x74dd8b40) = *(char *)(unaff_EBP + -0x74dd8b40) + (char)BVar1;
  *(byte *)(unaff_EBX + -0x74fbdbb4) = *(byte *)(unaff_EBX + -0x74fbdbb4) | (byte)extraout_ECX;
  iRam00000170 = iRam00000170 + (int)(BVar1 + 1);
  *(undefined4 *)(BVar1 + 1) = extraout_EDX;
  *(undefined4 *)(BVar1 + 5) = *(undefined4 *)(extraout_ECX + 4);
  *(undefined4 *)(BVar1 + 9) = *(undefined4 *)(extraout_ECX + 8);
  *(undefined4 *)(BVar1 + 0xd) = *(undefined4 *)(extraout_ECX + 0xc);
  return;
}


