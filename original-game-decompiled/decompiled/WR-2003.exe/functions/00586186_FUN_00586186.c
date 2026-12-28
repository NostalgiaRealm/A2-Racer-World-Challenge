
/* ==== FUN_00586186 @ 00586186 ==== 
 * signature: undefined FUN_00586186(void)
 * body: 00586186-0058618f
 */

/* WARNING: Instruction at (ram,0x00586167) overlaps instruction at (ram,0x00586166)
    */

int * __thiscall FUN_00586186(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  bool in_CF;
  undefined4 *in_stack_00000010;
  
  if (!in_CF) {
    return (int *)0x0;
  }
  do {
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
    do {
      do {
        unaff_ESI = unaff_ESI + 1;
        if (*(uint *)(unaff_EBP + 0xf0) <= unaff_ESI) {
          return unaff_EBX;
        }
        piVar1 = *(int **)(*(int *)(unaff_EBP + 0xe8) + unaff_ESI * 4);
      } while (piVar1 == (int *)0x0);
      uVar3 = (**(code **)(*piVar1 + 8))();
      (**(code **)(*unaff_EBX + 0xa8))(&stack0x00000010,unaff_ESI,uVar3);
    } while ((in_stack_00000010 == (undefined4 *)0x0) ||
            (iVar2 = in_stack_00000010[1], in_stack_00000010[1] = iVar2 + -1,
            param_1 = in_stack_00000010, iVar2 + -1 != 0));
  } while( true );
}


