
/* ==== FUN_004e7fa0 @ 004e7fa0 ==== 
 * signature: undefined FUN_004e7fa0(void)
 * body: 004e7fa0-004e804b
 */

void __thiscall FUN_004e7fa0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x88) != '\0') {
    if (*(int *)(param_1 + 0xa0) != 0) {
      FUN_0049f0a0(*(undefined4 *)(param_2 + 4));
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_0049f0a0(*(undefined4 *)(param_2 + 4));
    }
    FUN_004e8400();
  }
  iVar1 = 0;
  if (*(short *)(param_1 + 0xbc) != 0) {
    do {
      FUN_0049d630(*(undefined4 *)(param_1 + 0x9c));
      FUN_0049d590(*(int *)(*(int *)(*(int *)(param_1 + 0xb8) + iVar1 * 4) + 0xc) + 0x84);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x40))
                (*(undefined4 *)(*(int *)(param_1 + 0xb8) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xbc));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049d430(param_1);
  }
  return;
}


