
/* ==== FUN_00480260 @ 00480260 ==== 
 * signature: undefined FUN_00480260(void)
 * body: 00480260-004803ab
 */

void __fastcall FUN_00480260(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_0045d270();
  FUN_0045d3b0();
  if (param_1[0x59] != 0) {
    uVar3 = __ftol();
    FUN_0047f180(uVar3);
  }
  FUN_0056c4f0(5);
  uVar1 = *(ushort *)(param_1 + 0x3e);
  iVar5 = 0;
  if (uVar1 != 0) {
    do {
      iVar4 = *(int *)(param_1[0x3d] + iVar5 * 4);
      if ((*(int *)(iVar4 + 8) != 0) && (*(char *)(iVar4 + 0x65) != '\0')) {
        FUN_0056c520();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)uVar1);
  }
  FUN_004de6b0(1);
  iVar5 = param_1[0x33];
  if (iVar5 != 5) {
    param_1[0x33] = 5;
  }
  (**(code **)(*param_1 + 0xcc))(0);
  if (param_1[0x33] != iVar5) {
    param_1[0x33] = iVar5;
  }
  (**(code **)(*param_1 + 0xcc))(1);
  if (param_1[0x5a] != 0) {
    FUN_0056c520();
  }
  iVar5 = param_1[0x3a];
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x60) != '\0')) {
    iVar4 = 0;
    if (*(short *)(iVar5 + 0x5c) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar5 + 0x58) + iVar4 * 4);
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0x24) != '\0')) {
          FUN_0056c520();
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0x5c));
    }
    uVar1 = *(ushort *)(iVar5 + 0x10);
    iVar4 = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar5 + 0xc) + iVar4 * 4);
        if ((*(int *)(iVar2 + 8) != 0) && (*(char *)(iVar2 + 0x65) != '\0')) {
          FUN_0056c520();
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)uVar1);
    }
  }
  if (param_1[0x59] != 0) {
    FUN_0056c520();
  }
  FUN_0056c8a0();
  return;
}


