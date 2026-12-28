
/* ==== FUN_00439ca0 @ 00439ca0 ==== 
 * signature: undefined FUN_00439ca0(void)
 * body: 00439ca0-00439d28
 */

void __thiscall FUN_00439ca0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  iVar3 = *(int *)(param_1 + 0xec + param_2 * 4);
  uVar1 = *(undefined4 *)(param_2 * 0x10 + 0x48 + param_1);
  param_1 = param_2 * 0x10 + param_1;
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(iVar3 + 200) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(iVar3 + 0xc0) = uVar2;
  *(undefined4 *)(iVar3 + 0xc4) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar3 + 0xb8) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar3 + 0xb0) = uVar2;
  *(undefined4 *)(iVar3 + 0xb4) = uVar1;
  iVar4 = *(int *)(*(int *)(iVar3 + 0xc) + 0x24);
  if (*(int *)(iVar4 + 0xc) < (int)*(short *)(iVar3 + 0x80)) {
    bVar5 = (**(code **)(**(int **)(*(int *)(iVar3 + 0xc) + 0x20) + 0xc))(iVar4,iVar3);
    *(uint *)(iVar3 + 0x7c) = (uint)bVar5 << 8 | *(uint *)(iVar3 + 0x7c) & 0xffff00ff;
  }
  return;
}


