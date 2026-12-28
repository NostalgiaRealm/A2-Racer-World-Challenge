
/* ==== FUN_00474b20 @ 00474b20 ==== 
 * signature: undefined FUN_00474b20(void)
 * body: 00474b20-00474b7d
 */

void __fastcall FUN_00474b20(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = param_1[1];
  while (iVar2 != 0) {
    piVar3 = (int *)param_1[1];
    iVar2 = piVar3[1];
    if (piVar3 != (int *)0x0) {
      puVar4 = (undefined4 *)*piVar3;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
          (**(code **)*puVar4)(1);
        }
      }
      FUN_0047bb80(piVar3,8);
    }
    param_1[1] = iVar2;
  }
  puVar4 = (undefined4 *)*param_1;
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = puVar4 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  *param_1 = 0;
  return;
}


