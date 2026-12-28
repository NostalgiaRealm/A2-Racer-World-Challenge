
/* ==== FUN_004c3c90 @ 004c3c90 ==== 
 * signature: undefined FUN_004c3c90(void)
 * body: 004c3c90-004c3cdb
 */

void FUN_004c3c90(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (0 < param_2) {
    do {
      if (*param_1 != 0) {
        piVar1 = (int *)(*param_1 + 4);
        *piVar1 = *piVar1 + 1;
      }
      puVar2 = (undefined4 *)*param_3;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      *param_3 = *param_1;
      param_3 = param_3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


