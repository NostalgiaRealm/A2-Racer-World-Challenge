
/* ==== FUN_005c8fbb @ 005c8fbb ==== 
 * signature: undefined FUN_005c8fbb(void)
 * body: 005c8fbb-005c8fbf
 */

uint __thiscall FUN_005c8fbb(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_EAX;
  uint uVar5;
  
  uVar4 = in_EAX + 1;
  if (param_4 != *(int *)(param_1 + 0x15c)) {
    *(int *)(param_1 + 0x15c) = param_4;
    if ((*(byte *)(param_4 + 0x14) & 1) == 0) {
      if (*(char *)(param_1 + 0x197) != '\0') {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1b,0,param_1);
        *(undefined1 *)(param_1 + 0x197) = 0;
      }
    }
    else {
      if (*(char *)(param_1 + 0x197) == '\0') {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1b,1);
        *(undefined1 *)(param_1 + 0x197) = 1;
      }
      iVar2 = *(int *)(param_1 + 0xf8 + ((*(ushort *)(param_4 + 0x14) & 0x1e0) >> 5) * 4);
      iVar3 = *(int *)(param_1 + 0xf8 + ((*(ushort *)(param_4 + 0x14) & 0x1e) >> 1) * 4);
      if (*(int *)(param_1 + 0x14c) != iVar3) {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x13,iVar3);
        *(int *)(param_1 + 0x14c) = iVar3;
      }
      if (*(int *)(param_1 + 0x150) != iVar2) {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x14,iVar2);
        *(int *)(param_1 + 0x150) = iVar2;
      }
    }
    bVar1 = *(byte *)(param_1 + 0x198);
    uVar4 = (uint)bVar1;
    if ((*(ushort *)(param_4 + 0x14) & 0x200) == 0) {
      if (bVar1 != 0) {
        uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0xf,0);
        *(undefined1 *)(param_1 + 0x198) = 0;
      }
    }
    else {
      if (bVar1 == 0) {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0xf,1);
        *(undefined1 *)(param_1 + 0x198) = 1;
      }
      iVar2 = *(int *)(param_1 + 0x124 + ((*(ushort *)(param_4 + 0x14) & 0x1c00) >> 10) * 4);
      if (*(int *)(param_1 + 0x154) != iVar2) {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x19,iVar2);
        *(int *)(param_1 + 0x154) = iVar2;
      }
      uVar4 = *(uint *)(param_1 + 0x158);
      uVar5 = (uint)*(byte *)(param_4 + 0x18);
      if (uVar4 != uVar5) {
        uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x18,uVar5);
        *(uint *)(param_1 + 0x158) = uVar5;
        return uVar4;
      }
    }
  }
  return uVar4;
}


