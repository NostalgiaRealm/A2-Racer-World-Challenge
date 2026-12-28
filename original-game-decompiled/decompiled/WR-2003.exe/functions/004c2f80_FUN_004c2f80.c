
/* ==== FUN_004c2f80 @ 004c2f80 ==== 
 * signature: undefined FUN_004c2f80(void)
 * body: 004c2f80-004c2ff0
 */

void __thiscall FUN_004c2f80(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  piVar2 = piVar4 + *(ushort *)(param_1 + 1);
  for (; piVar4 != piVar2; piVar4 = piVar4 + 1) {
    puVar3 = (undefined4 *)*piVar4;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  if (param_2 == '\0') {
    *(undefined2 *)(param_1 + 1) = 0;
    return;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


