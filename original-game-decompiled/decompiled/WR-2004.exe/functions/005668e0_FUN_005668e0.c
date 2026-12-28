
/* ==== FUN_005668e0 @ 005668e0 ==== 
 * signature: undefined FUN_005668e0(void)
 * body: 005668e0-0056697a
 */

void __thiscall FUN_005668e0(int *param_1,float param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_3 != '\0') && (param_2 != -1.0)) {
    for (piVar3 = param_1 + 0x2f; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        iVar2 = piVar1[1];
        piVar1[1] = iVar2 + 1;
        piVar1[1] = iVar2;
        if (iVar2 == 0) {
          (**(code **)*piVar1)(1);
        }
        if (piVar1[4] != 0) {
          (**(code **)(*piVar1 + 0x30))(param_2);
        }
      }
    }
    for (piVar3 = (int *)param_1[4]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xd]) {
      (**(code **)(*piVar3 + 0x34))(param_2);
    }
  }
  (**(code **)(*param_1 + 0x94))();
  (**(code **)(*param_1 + 0x90))();
  return;
}


