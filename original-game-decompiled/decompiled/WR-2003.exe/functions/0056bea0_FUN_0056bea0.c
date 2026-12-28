
/* ==== FUN_0056bea0 @ 0056bea0 ==== 
 * signature: undefined FUN_0056bea0(void)
 * body: 0056bea0-0056beea
 */

int * __thiscall FUN_0056bea0(int param_1,int param_2)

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


