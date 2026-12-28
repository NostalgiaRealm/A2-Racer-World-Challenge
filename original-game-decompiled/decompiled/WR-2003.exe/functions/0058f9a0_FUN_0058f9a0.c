
/* ==== FUN_0058f9a0 @ 0058f9a0 ==== 
 * signature: undefined FUN_0058f9a0(void)
 * body: 0058f9a0-0058f9d9
 */

int * __thiscall FUN_0058f9a0(int param_1,int param_2)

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


