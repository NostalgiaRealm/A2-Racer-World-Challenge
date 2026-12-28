
/* ==== FUN_004f5e00 @ 004f5e00 ==== 
 * signature: undefined FUN_004f5e00(void)
 * body: 004f5e00-004f5e82
 */

void __thiscall FUN_004f5e00(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x88) != '\0') {
    (**(code **)(**(int **)(param_1 + 0xa0) + 4))(param_2);
    FUN_004f5920(param_2);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049faf0(param_1);
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  if (*(char *)(iVar1 + 0x68) != '\0') {
    iVar3 = 0;
    if (*(short *)(iVar1 + 0xa0) != 0) {
      do {
        cVar2 = (**(code **)(**(int **)(*(int *)(iVar1 + 0x9c) + iVar3 * 4) + 0x10))();
        if (cVar2 == '\0') {
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0xa0));
    }
    if (*(short *)(param_1 + 0x9c) == 0) {
      FUN_004a0a90();
    }
  }
  return;
}


