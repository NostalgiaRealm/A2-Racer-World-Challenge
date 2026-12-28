
/* ==== FUN_00408018 @ 00408018 ==== 
 * signature: undefined __register FUN_00408018(undefined * param_1, undefined4 param_2)
 * body: 00408018-00408044
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00408018(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_EBX;
  undefined4 unaff_EDI;
  int in_stack_00000000;
  
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  *(undefined4 *)(in_stack_00000000 + -4) = unaff_EDI;
  *(undefined4 *)(in_stack_00000000 + -8) = 0x40802f;
  iVar1 = FUN_00407f98(FUN_00408050,param_1);
  *(undefined4 *)(in_stack_00000000 + -8) = param_2;
  *(undefined4 *)(in_stack_00000000 + -0xc) = 0x408041;
  FUN_00403e70((int)param_1,iVar1 + 1,0x7fffffff,*(int **)(in_stack_00000000 + -8));
  return;
}


