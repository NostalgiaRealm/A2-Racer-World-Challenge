
/* ==== FUN_0057ff60 @ 0057ff60 ==== 
 * signature: undefined FUN_0057ff60(void)
 * body: 0057ff60-0057ff8f
 */

void __fastcall FUN_0057ff60(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x5c))();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


