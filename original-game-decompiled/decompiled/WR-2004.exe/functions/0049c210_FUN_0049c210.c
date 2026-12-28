
/* ==== FUN_0049c210 @ 0049c210 ==== 
 * signature: undefined FUN_0049c210(void)
 * body: 0049c210-0049c262
 */

uint FUN_0049c210(int param_1)

{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar2 = in_EAX & 0xffffff00;
  uVar4 = 0;
  if (*(int *)(param_1 + 0xf0) == 0) {
    return uVar2;
  }
  do {
    piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar4 * 4);
    if (piVar1 != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))();
      while( true ) {
        if (puVar3 == (undefined4 *)0x0) {
          return 0;
        }
        if (puVar3 == &DAT_0065885c) break;
        puVar3 = (undefined4 *)puVar3[1];
      }
      uVar2 = 0x658801;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < *(uint *)(param_1 + 0xf0));
  return uVar2;
}


