
/* ==== FUN_004bfa10 @ 004bfa10 ==== 
 * signature: undefined FUN_004bfa10(void)
 * body: 004bfa10-004bfa61
 */

void FUN_004bfa10(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  
  if (param_1 != param_2) {
    puVar3 = (ushort *)((int)param_1 + 10);
    do {
      FUN_00479a20(*(undefined4 *)(puVar3 + -3),(uint)*puVar3 << 3);
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3[-0xffffffff00000003] = 0;
      puVar3[-0xffffffff00000002] = 0;
      puVar2 = (undefined4 *)*param_1;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar2)(1);
        }
      }
      param_1 = param_1 + 3;
      puVar3 = puVar3 + 6;
    } while (param_1 != param_2);
  }
  return;
}


