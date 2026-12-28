
/* ==== FUN_004ec580 @ 004ec580 ==== 
 * signature: undefined FUN_004ec580(void)
 * body: 004ec580-004ec62d
 */

void __thiscall FUN_004ec580(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x88) != '\0') {
    if (*(int *)(param_1 + 0xa0) != 0) {
      FUN_004a1430(*(undefined4 *)(param_2 + 4));
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_004a1430(*(undefined4 *)(param_2 + 4));
    }
    FUN_004ec9e0();
  }
  iVar1 = 0;
  if (*(short *)(param_1 + 0xbc) != 0) {
    do {
      FUN_0049fd10(*(undefined4 *)(param_1 + 0x9c));
      FUN_0049fc70(*(int *)(*(int *)(*(int *)(param_1 + 0xb8) + iVar1 * 4) + 0xc) + 0x84);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x40))
                (*(undefined4 *)(*(int *)(param_1 + 0xb8) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xbc));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049faf0(param_1);
  }
  return;
}


