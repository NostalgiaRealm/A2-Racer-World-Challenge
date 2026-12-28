
/* ==== FUN_0043e2f0 @ 0043e2f0 ==== 
 * signature: undefined FUN_0043e2f0(void)
 * body: 0043e2f0-0043e3e2
 */

int __thiscall FUN_0043e2f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_00443ea0();
  *(undefined2 *)(param_1 + 0x24) = 0x200;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(int *)(param_1 + 0x28) = param_1 + 0x2c;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x20) = param_3;
  iVar1 = *(int *)(*(int *)(param_2 + 4) + 0xa0);
  iVar2 = (int)*(short *)(param_2 + 0x3e) - (int)*(short *)(param_2 + 0x40);
  *(int *)(param_1 + 4) = iVar2;
  uVar3 = iVar2 + 3U & 0xfffffffc;
  *(uint *)(param_1 + 8) = uVar3;
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(param_1 + 4) * uVar3 * 4 + 0xc;
  uVar3 = iVar4 + 0x1f + iVar2 & 0xffffffe0;
  if (uVar3 < *(uint *)(iVar1 + 0xc)) {
    *(uint *)(iVar1 + 8) = uVar3;
  }
  else {
    iVar4 = FUN_00423790(iVar2);
  }
  *(int *)(param_1 + 0xc) = iVar4;
  iVar2 = *(int *)(iVar1 + 8);
  iVar4 = *(int *)(param_1 + 8) * 4;
  uVar3 = iVar2 + 0x1f + iVar4 & 0xffffffe0;
  if (uVar3 < *(uint *)(iVar1 + 0xc)) {
    *(uint *)(iVar1 + 8) = uVar3;
  }
  else {
    iVar2 = FUN_00423790(iVar4);
  }
  *(int *)(param_1 + 0x10) = iVar2;
  iVar2 = *(int *)(iVar1 + 8);
  iVar4 = *(int *)(param_1 + 8) * 4;
  uVar3 = iVar2 + 0x1f + iVar4 & 0xffffffe0;
  if (*(uint *)(iVar1 + 0xc) <= uVar3) {
    uVar5 = FUN_00423790(iVar4);
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    FUN_00443ba0();
    return param_1;
  }
  *(uint *)(iVar1 + 8) = uVar3;
  *(int *)(param_1 + 0x14) = iVar2;
  FUN_00443ba0();
  return param_1;
}


