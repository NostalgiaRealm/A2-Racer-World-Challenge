
/* ==== FUN_0041968e @ 0041968e ==== 
 * signature: undefined __register FUN_0041968e(void)
 * body: 0041968e-004196d7
 */

void FUN_0041968e(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00402d60((int *)unaff_EBX[1]);
  iVar1 = *(int *)(unaff_EBP + -8);
  unaff_EBX[1] = iVar1;
  *(int **)(iVar1 + 0xc) = unaff_EBX;
  uVar2 = FUN_00402f54(unaff_EBX,CONCAT22(extraout_var,0xfffd));
  *(undefined4 *)(iVar1 + 8) = uVar2;
  FUN_00402f3c(unaff_EBX,unaff_EBX,extraout_ECX);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004196df;
  uStack00000004 = 0x4196cf;
  FUN_004039e8((int *)(unaff_EBP + -0x14));
  uStack00000004 = 0x4196d7;
  FUN_004039e8((int *)(unaff_EBP + -4));
  return;
}


