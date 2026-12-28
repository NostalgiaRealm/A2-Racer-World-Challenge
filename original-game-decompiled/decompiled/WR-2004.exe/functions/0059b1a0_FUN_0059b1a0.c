
/* ==== FUN_0059b1a0 @ 0059b1a0 ==== 
 * signature: undefined FUN_0059b1a0(void)
 * body: 0059b1a0-0059b1db
 */

void __thiscall FUN_0059b1a0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  *(bool *)(param_1 + 0x1c) = param_2 != 0;
  if (param_2 == 0) {
    uVar2 = 1;
    if (1 < *(uint *)(param_1 + 0x2c)) {
      piVar1 = *(int **)(param_1 + 0x24);
      while (piVar1 = piVar1 + 1, *piVar1 == 0) {
        uVar2 = uVar2 + 1;
        if (*(uint *)(param_1 + 0x2c) <= uVar2) {
          return;
        }
      }
      *(undefined1 *)(param_1 + 0x1c) = 1;
    }
  }
  return;
}


