
/* ==== FUN_005985b0 @ 005985b0 ==== 
 * signature: undefined FUN_005985b0(void)
 * body: 005985b0-00598719
 */

void __thiscall FUN_005985b0(int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  char cVar8;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  ushort *puStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  ushort *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 2;
  puVar6 = (ushort *)(param_1 + 0x1c);
  uStack_1c = 0x5985c8;
  puStack_18 = puVar6;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_20 = param_1 + 0x1e;
  uStack_1c = 2;
  uStack_24 = 0x5985d6;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_24 = 2;
  puVar1 = (ushort *)(param_1 + 0x20);
  uStack_2c = 0x5985e4;
  puStack_28 = puVar1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_30 = param_1 + 0x22;
  uStack_2c = 2;
  uStack_34 = 0x5985f2;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_38 = param_1 + 0x24;
  uStack_34 = 2;
  iStack_3c = 0x598600;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_3c = (uint)*puVar1 << 1;
  uStack_40 = 0x59860e;
  uStack_40 = FUN_00423d90();
  *(undefined4 *)(param_1 + 4) = uStack_40;
  iStack_3c = (uint)*puVar1 * 2;
  iStack_44 = 0x598626;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_44 = (uint)*puVar6 << 1;
  uVar3 = FUN_00423d90();
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  iStack_44 = (uint)*puVar6 * 2;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3);
  iVar7 = (uint)*(ushort *)(param_1 + 0x24) * (uint)*puVar6;
  iVar5 = iVar7 * 4;
  uVar3 = FUN_00423d90(iVar5);
  *(undefined4 *)(param_1 + 8) = uVar3;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3);
  cVar8 = (char)iVar5;
  if (*(ushort *)(param_1 + 0x22) == 0) {
    iVar5 = (uint)*(ushort *)(param_1 + 0x1e) * 6;
  }
  else {
    uVar3 = FUN_00423d90((uint)*(ushort *)(param_1 + 0x22) << 1);
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3,(uint)*(ushort *)(param_1 + 0x22) * 2);
    uVar4 = (uint)*(ushort *)(param_1 + 0x22);
    iVar5 = 0;
    if (uVar4 != 0) {
      puVar6 = *(ushort **)(param_1 + 0x18);
      do {
        uVar2 = *puVar6;
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + (uint)uVar2;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    iVar5 = iVar5 * 2;
  }
  uVar3 = FUN_00423d90(iVar5);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3,iVar5);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&iStack_44,1);
  if (cVar8 != '\0') {
    uVar3 = FUN_00423d90(iVar7);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3,iVar7);
  }
  return;
}


