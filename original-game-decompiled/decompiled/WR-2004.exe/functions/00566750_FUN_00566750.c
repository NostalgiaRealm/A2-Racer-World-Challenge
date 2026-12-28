
/* ==== FUN_00566750 @ 00566750 ==== 
 * signature: undefined FUN_00566750(void)
 * body: 00566750-0056679f
 */

int * __thiscall FUN_00566750(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xbc);
  do {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      iVar3 = piVar2[1];
      piVar2[1] = iVar3 + 1;
      piVar2[1] = iVar3;
      if (iVar3 == 0) {
        (**(code **)*piVar2)(1);
      }
      iVar3 = (**(code **)(*piVar2 + 0x2c))();
      if (iVar3 == param_2) {
        return piVar2;
      }
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}


