
/* ==== FUN_00598720 @ 00598720 ==== 
 * signature: undefined FUN_00598720(void)
 * body: 00598720-00598857
 */

void __thiscall FUN_00598720(int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  ushort *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  ushort *puStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 2;
  puVar4 = (ushort *)(param_1 + 0x1c);
  uStack_20 = 0x598739;
  puStack_1c = puVar4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_24 = param_1 + 0x1e;
  uStack_20 = 2;
  uStack_28 = 0x598747;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_2c = param_1 + 0x20;
  uStack_28 = 2;
  uStack_30 = 0x598755;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_30 = 2;
  puVar1 = (ushort *)(param_1 + 0x22);
  uStack_38 = 0x598763;
  puStack_34 = puVar1;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_3c = param_1 + 0x24;
  uStack_38 = 2;
  iStack_40 = 0x598771;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_44 = *(undefined4 *)(param_1 + 4);
  iStack_40 = (uint)*(ushort *)(param_1 + 0x20) << 1;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(uVar6,(uint)*puVar4 << 1);
  cVar7 = (char)uVar6;
  iStack_3c = (uint)*(ushort *)(param_1 + 0x24) * (uint)*puVar4;
  uVar6 = *(undefined4 *)(param_1 + 8);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(uVar6,iStack_3c * 4);
  if (*puVar1 == 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))
              (*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1e) * 6);
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))
              (*(undefined4 *)(param_1 + 0x18),(uint)*puVar1 << 1);
    uVar3 = (uint)*puVar1;
    iVar5 = 0;
    if (uVar3 != 0) {
      puVar4 = *(ushort **)(param_1 + 0x18);
      do {
        uVar2 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + (uint)uVar2;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(undefined4 *)(param_1 + 0x14),iVar5 * 2);
  }
  uStack_44 = CONCAT31(uStack_44._1_3_,*(int *)(param_1 + 0x10) != 0);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_44,1);
  if (cVar7 != '\0') {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(undefined4 *)(param_1 + 0x10),uVar6);
  }
  return;
}


