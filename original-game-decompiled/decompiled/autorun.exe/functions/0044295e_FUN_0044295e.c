
/* ==== FUN_0044295e @ 0044295e ==== 
 * signature: undefined __register FUN_0044295e(void)
 * body: 0044295e-0044295f
 */

void FUN_0044295e(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) != *(int *)(unaff_EBP + -0x18)) {
    uVar1 = *(int *)(unaff_EBP + -0x44) - *(int *)(unaff_EBP + -0x4c);
    iVar2 = (int)uVar1 >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((uVar1 & 1) != 0);
    }
    uVar1 = *(int *)(unaff_EBP + -0x48) - *(int *)(unaff_EBP + -0x50);
    iVar3 = (int)uVar1 >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((uVar1 & 1) != 0);
    }
    SetWindowPos(*(HWND *)(*(int *)(unaff_EBP + -4) + 0x24),(HWND)0x0,
                 iVar3 + *(int *)(unaff_EBP + -0x50),iVar2 + *(int *)(unaff_EBP + -0x4c),0,0,0x1d);
  }
  FUN_00439c90(*(undefined4 **)(unaff_EBP + -0x10));
  SetActiveWindow(*(HWND *)(unaff_EBP + -0xc));
  return;
}


