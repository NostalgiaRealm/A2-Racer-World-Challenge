
/* ==== FUN_00591820 @ 00591820 ==== 
 * signature: undefined FUN_00591820(void)
 * body: 00591820-00591945
 */

void __thiscall FUN_00591820(int param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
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
  puVar2 = (ushort *)(param_1 + 0x1c);
  uStack_20 = 0x591839;
  puStack_1c = puVar2;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_24 = param_1 + 0x1e;
  uStack_20 = 2;
  uStack_28 = 0x591847;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_2c = param_1 + 0x20;
  uStack_28 = 2;
  uStack_30 = 0x591855;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_30 = 2;
  puVar1 = (ushort *)(param_1 + 0x22);
  uStack_38 = 0x591863;
  puStack_34 = puVar1;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_3c = param_1 + 0x24;
  uStack_38 = 2;
  iStack_40 = 0x591871;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  iStack_40 = (uint)*(ushort *)(param_1 + 0x20) << 1;
  uStack_44 = *(undefined4 *)(param_1 + 4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(uVar5,(uint)*puVar2 << 1);
  cVar6 = (char)uVar5;
  iStack_3c = (uint)*(ushort *)(param_1 + 0x24) * (uint)*puVar2;
  uVar5 = *(undefined4 *)(param_1 + 8);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(uVar5,iStack_3c * 4);
  if (*puVar1 == 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))
              (*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1e) * 6);
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))
              (*(undefined4 *)(param_1 + 0x18),(uint)*puVar1 << 1);
    uVar3 = (uint)*puVar1;
    iVar4 = 0;
    if (uVar3 != 0) {
      puVar2 = *(ushort **)(param_1 + 0x18);
      do {
        iVar4 = iVar4 + (uint)*puVar2;
        puVar2 = puVar2 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(undefined4 *)(param_1 + 0x14),iVar4 * 2);
  }
  uStack_44 = CONCAT31(uStack_44._1_3_,*(int *)(param_1 + 0x10) != 0);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_44,1);
  if (cVar6 != '\0') {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(undefined4 *)(param_1 + 0x10),uVar5);
  }
  return;
}


