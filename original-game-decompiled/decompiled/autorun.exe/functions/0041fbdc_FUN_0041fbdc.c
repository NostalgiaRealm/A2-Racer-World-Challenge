
/* ==== FUN_0041fbdc @ 0041fbdc ==== 
 * signature: undefined __register FUN_0041fbdc(int * param_1)
 * body: 0041fbdc-0041fbfe
 */

void FUN_0041fbdc(int *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0043a164(param_1);
  if (piVar1 != (int *)0x0) {
    piVar1[0x8d] = param_1[0x7f];
  }
  FUN_00425cd4((int)param_1);
  return;
}


