
/* ==== thunk_FUN_00409e59 @ 00409e55 ==== 
 * signature: undefined __register thunk_FUN_00409e59(void)
 * body: 00409e55-00409e56
 * thunk to: FUN_00409e59
 */

void thunk_FUN_00409e59(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  uint unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  int *piVar4;
  
  do {
    while( true ) {
      iVar2 = FUN_00403c68(unaff_ESI);
      if ((iVar2 < *unaff_EBX) || (*(char *)(unaff_ESI + -1 + *unaff_EBX) == ' ')) break;
      *unaff_EBX = *unaff_EBX + 1;
    }
    FUN_00409940(unaff_ESI,unaff_EBX);
    iVar2 = FUN_00403c68(unaff_ESI);
    if (iVar2 < *unaff_EBX) break;
    piVar4 = (int *)(unaff_EBP + -0x24);
    uVar3 = FUN_00403c68((int)DAT_0044a508);
    FUN_00403e70(unaff_ESI,*unaff_EBX,uVar3,piVar4);
    iVar2 = FUN_00407bec(DAT_0044a508,*(undefined **)(unaff_EBP + -0x24));
    if (iVar2 == 0) break;
    piVar4 = (int *)(unaff_EBP + -0x28);
    uVar3 = FUN_00403c68((int)DAT_0044a50c);
    FUN_00403e70(unaff_ESI,*unaff_EBX,uVar3,piVar4);
    iVar2 = FUN_00407bec(DAT_0044a50c,*(undefined **)(unaff_EBP + -0x28));
  } while (iVar2 != 0);
  uVar1 = FUN_00408afc(unaff_EDI,*(ushort *)(unaff_EBP + -0x12),*(ushort *)(unaff_EBP + -0x14),
                       *(double **)(unaff_EBP + -8));
  *(undefined1 *)(unaff_EBP + -9) = uVar1;
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00409f0d;
  uStack00000004 = 0x409f05;
  FUN_00403a0c((int *)(unaff_EBP + -0x28),4);
  return;
}


