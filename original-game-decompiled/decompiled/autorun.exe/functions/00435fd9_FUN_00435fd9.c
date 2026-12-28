
/* ==== FUN_00435fd9 @ 00435fd9 ==== 
 * signature: bool __register FUN_00435fd9(int param_1)
 * body: 00435fd9-00435fdb
 */

bool FUN_00435fd9(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00435f3c(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))();
  }
  return piVar1 != (int *)0x0;
}


