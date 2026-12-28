
/* ==== FUN_00566ad0 @ 00566ad0 ==== 
 * signature: undefined FUN_00566ad0(void)
 * body: 00566ad0-00566b44
 */

void __thiscall FUN_00566ad0(int param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != -1.0) {
    for (piVar1 = (int *)(param_1 + 0xbc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + 1;
        piVar2[1] = iVar3;
        if (iVar3 == 0) {
          (**(code **)*piVar2)(1);
        }
        if (piVar2[4] != 0) {
          (**(code **)(*piVar2 + 0x30))(param_2);
        }
      }
    }
    for (piVar1 = *(int **)(param_1 + 0x10); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xd]) {
      (**(code **)(*piVar1 + 0x34))(param_2);
    }
  }
  return;
}


