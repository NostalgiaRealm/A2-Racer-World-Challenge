
/* ==== FUN_0049d480 @ 0049d480 ==== 
 * signature: undefined FUN_0049d480(void)
 * body: 0049d480-0049d4af
 */

void FUN_0049d480(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x34) = param_2;
  return;
}


