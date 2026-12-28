
/* ==== FUN_004ab910 @ 004ab910 ==== 
 * signature: undefined FUN_004ab910(void)
 * body: 004ab910-004ab979
 */

uint FUN_004ab910(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  do {
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
      for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00658474) {
          bVar3 = 1;
          goto LAB_004ab944;
        }
      }
      bVar3 = 0;
LAB_004ab944:
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar2)(1);
      }
      if ((-(uint)bVar3 & (uint)piVar2) != 0) {
        return -(uint)bVar3 & (uint)piVar2;
      }
    }
    param_1 = (uint *)param_1[1];
    if (param_1 == (uint *)0x0) {
      return 0;
    }
  } while( true );
}


