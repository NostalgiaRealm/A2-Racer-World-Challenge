
/* ==== FUN_0057fec0 @ 0057fec0 ==== 
 * signature: undefined FUN_0057fec0(void)
 * body: 0057fec0-0057ff12
 */

void __fastcall FUN_0057fec0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x14))(*(int *)(param_1 + 0xa0),param_1 + 0x60);
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x80))();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


