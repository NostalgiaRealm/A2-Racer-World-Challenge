
/* ==== FUN_004199cc @ 004199cc ==== 
 * signature: undefined4 __register FUN_004199cc(int param_1)
 * body: 004199cc-004199e0
 */

undefined4 FUN_004199cc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  }
  return uVar1;
}


