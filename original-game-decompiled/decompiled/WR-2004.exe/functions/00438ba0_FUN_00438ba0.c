
/* ==== FUN_00438ba0 @ 00438ba0 ==== 
 * signature: undefined FUN_00438ba0(void)
 * body: 00438ba0-00438c12
 */

void __thiscall FUN_00438ba0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  iVar3 = *(int *)(param_1 + 0xec + param_2 * 4);
  uVar1 = *(undefined4 *)(param_2 * 0x10 + 0x48 + param_1);
  param_1 = param_2 * 0x10 + param_1;
  uVar2 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(iVar3 + 0xc4) = uVar1;
  *(undefined4 *)(iVar3 + 200) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar3 + 0xb0) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar3 + 0xb4) = uVar1;
  *(undefined4 *)(iVar3 + 0xb8) = uVar2;
  iVar4 = *(int *)(*(int *)(iVar3 + 0xc) + 0x24);
  if (*(int *)(iVar4 + 0xc) < (int)*(short *)(iVar3 + 0x80)) {
    uVar5 = (**(code **)(**(int **)(*(int *)(iVar3 + 0xc) + 0x20) + 0xc))(iVar4,iVar3);
    *(undefined1 *)(iVar3 + 0x7d) = uVar5;
  }
  return;
}


