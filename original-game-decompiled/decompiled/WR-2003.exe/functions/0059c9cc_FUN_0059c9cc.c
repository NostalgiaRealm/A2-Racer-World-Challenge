
/* ==== FUN_0059c9cc @ 0059c9cc ==== 
 * signature: undefined FUN_0059c9cc(void)
 * body: 0059c9cc-0059c9f7
 */

void FUN_0059c9cc(void)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined4 in_stack_00000014;
  
  iVar1 = FUN_0047bb40();
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x80) != 0) {
    do {
      *(undefined4 *)(iVar1 + uVar2 * 4) = *(undefined4 *)(*(int *)(unaff_ESI + 0x78) + uVar2 * 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(unaff_ESI + 0x80));
  }
  if (*(int *)(unaff_ESI + 0x78) != 0) {
    FUN_0047bb80(*(int *)(unaff_ESI + 0x78));
  }
  *(int *)(unaff_ESI + 0x78) = iVar1;
  *(undefined4 *)(unaff_ESI + 0x7c) = unaff_EBX;
  *(undefined4 *)(*(int *)(unaff_ESI + 0x78) + *(int *)(unaff_ESI + 0x80) * 4) = in_stack_00000014;
  *(int *)(unaff_ESI + 0x80) = *(int *)(unaff_ESI + 0x80) + 1;
  return;
}


