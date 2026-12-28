
/* ==== FUN_004e13c0 @ 004e13c0 ==== 
 * signature: undefined FUN_004e13c0(void)
 * body: 004e13c0-004e14fb
 */

void __thiscall
FUN_004e13c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  if (*(int *)(param_1 + 100) != 0) {
    if (param_5 != '\0') {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x68) + 0x60);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x6c) + 0x60);
      for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x68);
      iVar1 = *(int *)(param_1 + 0x6c);
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
      (**(code **)(**(int **)(param_1 + 100) + 0x60))(0xbf800000,1);
    }
    uVar4 = *(uint *)(param_1 + 100);
    FUN_0045fd70(0,0);
    if (uVar4 != 0) {
      cVar2 = FUN_00407a70(&DAT_00666f00);
      uVar4 = uVar4 & -(uint)(cVar2 != '\0');
      if ((uVar4 != 0) && (uVar6 = 0, *(int *)(uVar4 + 0xf0) != 0)) {
        do {
          iVar3 = *(int *)(*(int *)(uVar4 + 0xe8) + uVar6 * 4);
          if (iVar3 != 0) {
            FUN_004e1500(iVar3);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(uVar4 + 0xf0));
      }
    }
    FUN_0056c690(param_4);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (param_5 != '\0') {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x60);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x24) + 0x60);
      for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x20);
      iVar1 = *(int *)(param_1 + 0x24);
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(0xbf800000,1);
    }
    iVar3 = *(int *)(param_1 + 0x1c);
    for (iVar1 = *(int *)(param_1 + 0x60); iVar1 != iVar3; iVar1 = *(int *)(iVar1 + 0x18)) {
      *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & 0xfffe;
    }
    FUN_0056c690(param_4);
  }
  return;
}


