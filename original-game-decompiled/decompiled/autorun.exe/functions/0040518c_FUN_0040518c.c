
/* ==== FUN_0040518c @ 0040518c ==== 
 * signature: undefined __register FUN_0040518c(int param_1)
 * body: 0040518c-004051e9
 */

void FUN_0040518c(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_00449018;
  if ((DAT_00449018 != (int *)0x0) && (DAT_00449018[1] == param_1)) {
    DAT_00449018 = (int *)*DAT_00449018;
    FUN_004026d0((int)piVar2);
    return;
  }
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (piVar1[1] == param_1)) break;
    piVar2 = (int *)*piVar2;
  }
  *piVar2 = *piVar1;
  FUN_004026d0((int)piVar1);
  return;
}


