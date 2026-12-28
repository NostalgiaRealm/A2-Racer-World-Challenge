
/* ==== FUN_00408050 @ 00408050 ==== 
 * signature: undefined __register FUN_00408050(undefined * param_1, int * param_2)
 * body: 00408050-00408053;00408055-0040808f
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00408050(undefined *param_1,int *param_2)

{
  int iVar1;
  int unaff_EBX;
  undefined4 unaff_EDI;
  int in_stack_00000000;
  
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  *(undefined4 *)(in_stack_00000000 + -4) = unaff_EDI;
  *(undefined4 *)(in_stack_00000000 + -8) = 0x408067;
  iVar1 = FUN_00407f98(&DAT_00408098,param_1);
  if ((iVar1 < 1) || (param_1[iVar1 + -1] != '.')) {
    *(undefined4 *)(in_stack_00000000 + -8) = 0x40808c;
    FUN_004039e8(param_2);
  }
  else {
    *(int **)(in_stack_00000000 + -8) = param_2;
    *(undefined4 *)(in_stack_00000000 + -0xc) = 0x408083;
    FUN_00403e70((int)param_1,iVar1,0x7fffffff,*(int **)(in_stack_00000000 + -8));
  }
  return;
}


