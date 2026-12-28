
/* ==== FUN_005a2260 @ 005a2260 ==== 
 * signature: undefined FUN_005a2260(void)
 * body: 005a2260-005a229b
 */

void __thiscall FUN_005a2260(int param_1,int param_2)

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


