
/* ==== FUN_005916c0 @ 005916c0 ==== 
 * signature: undefined FUN_005916c0(void)
 * body: 005916c0-00591817
 */

void __thiscall FUN_005916c0(int param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  char cVar7;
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
  puVar5 = (ushort *)(param_1 + 0x1c);
  uStack_1c = 0x5916d8;
  puStack_18 = puVar5;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_20 = param_1 + 0x1e;
  uStack_1c = 2;
  uStack_24 = 0x5916e6;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uStack_24 = 2;
  puVar1 = (ushort *)(param_1 + 0x20);
  uStack_2c = 0x5916f4;
  puStack_28 = puVar1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_30 = param_1 + 0x22;
  uStack_2c = 2;
  uStack_34 = 0x591702;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_38 = param_1 + 0x24;
  uStack_34 = 2;
  iStack_3c = 0x591710;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_3c = (uint)*puVar1 << 1;
  uStack_40 = 0x59171c;
  uStack_40 = thunk_FUN_00479a60();
  *(undefined4 *)(param_1 + 4) = uStack_40;
  iStack_3c = (uint)*puVar1 << 1;
  iStack_44 = 0x591732;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_44 = (uint)*puVar5 << 1;
  uVar2 = thunk_FUN_00479a60();
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  iStack_44 = (uint)*puVar5 << 1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar2);
  iVar6 = (uint)*(ushort *)(param_1 + 0x24) * (uint)*puVar5;
  iVar4 = iVar6 * 4;
  uVar2 = thunk_FUN_00479a60(iVar4);
  *(undefined4 *)(param_1 + 8) = uVar2;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar2);
  cVar7 = (char)iVar4;
  if (*(ushort *)(param_1 + 0x22) == 0) {
    iVar4 = (uint)*(ushort *)(param_1 + 0x1e) * 6;
  }
  else {
    uVar2 = thunk_FUN_00479a60((uint)*(ushort *)(param_1 + 0x22) << 1);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar2,(uint)*(ushort *)(param_1 + 0x22) << 1);
    uVar3 = (uint)*(ushort *)(param_1 + 0x22);
    iVar4 = 0;
    if (uVar3 != 0) {
      puVar5 = *(ushort **)(param_1 + 0x18);
      do {
        iVar4 = iVar4 + (uint)*puVar5;
        puVar5 = puVar5 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    iVar4 = iVar4 * 2;
  }
  uVar2 = thunk_FUN_00479a60(iVar4);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar2,iVar4);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&iStack_44,1);
  if (cVar7 != '\0') {
    uVar2 = thunk_FUN_00479a60(iVar6);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar2,iVar6);
  }
  return;
}


