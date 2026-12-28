
/* ==== FUN_00435fdc @ 00435fdc ==== 
 * signature: bool __register FUN_00435fdc(int param_1)
 * body: 00435fdc-00435ff7
 */

bool FUN_00435fdc(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00435f3c(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))();
  }
  return piVar1 != (int *)0x0;
}


