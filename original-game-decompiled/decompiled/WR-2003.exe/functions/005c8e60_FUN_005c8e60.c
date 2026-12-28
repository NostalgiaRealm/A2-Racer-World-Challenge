
/* ==== FUN_005c8e60 @ 005c8e60 ==== 
 * signature: undefined FUN_005c8e60(void)
 * body: 005c8e60-005c8fb3
 */

void __thiscall FUN_005c8e60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 != *(int *)(param_1 + 0x15c)) {
    *(int *)(param_1 + 0x15c) = param_2;
    if ((*(byte *)(param_2 + 0x14) & 1) == 0) {
      if (*(char *)(param_1 + 0x197) != '\0') {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1b,0);
        *(undefined1 *)(param_1 + 0x197) = 0;
      }
    }
    else {
      if (*(char *)(param_1 + 0x197) == '\0') {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1b,1);
        *(undefined1 *)(param_1 + 0x197) = 1;
      }
      iVar1 = *(int *)(param_1 + 0xf8 + ((*(ushort *)(param_2 + 0x14) & 0x1e0) >> 5) * 4);
      iVar2 = *(int *)(param_1 + 0xf8 + ((*(ushort *)(param_2 + 0x14) & 0x1e) >> 1) * 4);
      if (*(int *)(param_1 + 0x14c) != iVar2) {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x13,iVar2);
        *(int *)(param_1 + 0x14c) = iVar2;
      }
      if (*(int *)(param_1 + 0x150) != iVar1) {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x14,iVar1);
        *(int *)(param_1 + 0x150) = iVar1;
      }
    }
    if ((*(ushort *)(param_2 + 0x14) & 0x200) == 0) {
      if (*(char *)(param_1 + 0x198) != '\0') {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0xf,0);
        *(undefined1 *)(param_1 + 0x198) = 0;
      }
    }
    else {
      if (*(char *)(param_1 + 0x198) == '\0') {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0xf,1);
        *(undefined1 *)(param_1 + 0x198) = 1;
      }
      iVar1 = *(int *)(param_1 + 0x124 + ((*(ushort *)(param_2 + 0x14) & 0x1c00) >> 10) * 4);
      if (*(int *)(param_1 + 0x154) != iVar1) {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x19,iVar1);
        *(int *)(param_1 + 0x154) = iVar1;
      }
      uVar3 = (uint)*(byte *)(param_2 + 0x18);
      if (*(uint *)(param_1 + 0x158) != uVar3) {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x18,uVar3);
        *(uint *)(param_1 + 0x158) = uVar3;
        return;
      }
    }
  }
  return;
}


