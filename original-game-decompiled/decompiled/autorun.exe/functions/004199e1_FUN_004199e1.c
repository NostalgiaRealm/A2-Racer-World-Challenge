
/* ==== FUN_004199e1 @ 004199e1 ==== 
 * signature: undefined4 __register FUN_004199e1(int param_1)
 * body: 004199e1-004199e3
 */

undefined4 FUN_004199e1(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
  }
  return uVar1;
}


