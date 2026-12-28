
/* ==== FUN_00453090 @ 00453090 ==== 
 * signature: undefined FUN_00453090(void)
 * body: 00453090-004531d1
 */

void __thiscall FUN_00453090(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_005a48c0(param_2);
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 8))();
    FUN_004e1fd0(uVar1);
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 8))();
    FUN_004e1fd0(uVar1);
  }
  FUN_004531e0(*(byte *)(param_1 + 8) >> 6 & 1,6);
  FUN_004531e0(*(byte *)(param_1 + 8) >> 7,7);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  if ((*(byte *)(param_1 + 9) & 1) == 0) {
    *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) & 0xfeff;
  }
  else {
    *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) | 1;
    FUN_00452040();
  }
  if ((*(ushort *)(param_1 + 8) & 0x200) == 0) {
    *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) & 0xfdff;
  }
  else {
    *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) | 2;
  }
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined2 *)(param_2 + 0x58) = *(undefined2 *)(param_1 + 0x58);
  if ((*(ushort *)(param_1 + 8) & 0x400) == 0) {
    *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) & 0xfbff;
  }
  else {
    *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) | 4;
  }
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) & 0xffdf;
  }
  else {
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x20;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x40) + 8);
    }
    puVar2 = (undefined4 *)FUN_00423d90(uVar3 * 4);
    *(undefined4 **)(param_2 + 0x48) = puVar2;
    puVar5 = *(undefined4 **)(param_1 + 0x48);
    for (uVar3 = uVar3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar2 = puVar2 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar2 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    return;
  }
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  return;
}


