
/* ==== FUN_004c33b0 @ 004c33b0 ==== 
 * signature: undefined FUN_004c33b0(void)
 * body: 004c33b0-004c3405
 */

void FUN_004c33b0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    FUN_0047bb80(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 3);
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
    param_1[1] = 0;
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


