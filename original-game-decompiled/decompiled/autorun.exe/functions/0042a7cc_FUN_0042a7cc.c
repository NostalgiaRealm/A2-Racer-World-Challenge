
/* ==== FUN_0042a7cc @ 0042a7cc ==== 
 * signature: undefined __register FUN_0042a7cc(int param_1)
 * body: 0042a7cc-0042a7e1
 */

void FUN_0042a7cc(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xac))(piVar1,param_1);
  }
  return;
}


