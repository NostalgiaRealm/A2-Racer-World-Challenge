
/* ==== FUN_0057b850 @ 0057b850 ==== 
 * signature: undefined FUN_0057b850(void)
 * body: 0057b850-0057b8ca
 */

undefined4 __thiscall FUN_0057b850(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  
  cVar4 = FUN_00595560(param_1);
  if (cVar4 != '\0') {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
    }
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_2);
    }
    for (piVar1 = (int *)(param_1 + 0xbc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        iVar3 = piVar2[1];
        piVar2[1] = iVar3 + 1;
        piVar2[1] = iVar3;
        if (iVar3 == 0) {
          (**(code **)*piVar2)(1);
        }
        (**(code **)(*piVar2 + 0x14))(param_2);
      }
    }
    return 1;
  }
  return 0;
}


