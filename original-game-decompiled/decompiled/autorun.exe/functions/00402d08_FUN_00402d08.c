
/* ==== FUN_00402d08 @ 00402d08 ==== 
 * signature: undefined __register FUN_00402d08(int * param_1)
 * body: 00402d08-00402d2c
 */

void FUN_00402d08(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  do {
    iVar1 = *(int *)(*piVar2 + -0x40);
    piVar2 = *(int **)(*piVar2 + -0x24);
    if (iVar1 != 0) {
      FUN_00404264((int)param_1,iVar1);
    }
  } while (piVar2 != (int *)0x0);
  FUN_004026d0((int)param_1);
  return;
}


