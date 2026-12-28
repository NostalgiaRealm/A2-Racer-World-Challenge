
/* ==== FUN_00419830 @ 00419830 ==== 
 * signature: undefined __register FUN_00419830(void)
 * body: 00419830-00419896
 */

void FUN_00419830(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined2 extraout_var;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00402d60((int *)unaff_EBX[1]);
  unaff_EBX[1] = *(int *)(unaff_EBP + -4);
  uVar2 = extraout_ECX;
  if (*(int *)(unaff_EBP + -4) != 0) {
    iVar1 = *(int *)(unaff_EBP + -4);
    *(int **)(iVar1 + 0xc) = unaff_EBX;
    uVar2 = FUN_00402f54(unaff_EBX,CONCAT22(extraout_var,0xfffd));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    iVar1 = *(int *)(unaff_EBP + -4);
    *(int **)(iVar1 + 0x14) = unaff_EBX;
    uVar2 = FUN_00402f54(unaff_EBX,CONCAT22((short)((uint)uVar2 >> 0x10),0xfffc));
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    uVar2 = extraout_ECX_00;
  }
  FUN_00402f3c(unaff_EBX,unaff_EBX,uVar2);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0041989e;
  uStack00000004 = 0x419896;
  FUN_004039e8((int *)(unaff_EBP + -0x48));
  return;
}


