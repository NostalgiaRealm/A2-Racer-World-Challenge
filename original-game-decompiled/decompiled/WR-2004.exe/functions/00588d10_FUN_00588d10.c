
/* ==== FUN_00588d10 @ 00588d10 ==== 
 * signature: undefined FUN_00588d10(void)
 * body: 00588d10-00588d4f
 */

int * __thiscall FUN_00588d10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  do {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    for (iVar2 = (**(code **)(*piVar1 + 4))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      if (iVar2 == param_2) {
        return piVar1;
      }
    }
    piVar1 = (int *)piVar1[0xd];
  } while( true );
}


