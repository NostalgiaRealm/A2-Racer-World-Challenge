
/* ==== FUN_00597020 @ 00597020 ==== 
 * signature: undefined FUN_00597020(void)
 * body: 00597020-00597111
 */

void __thiscall FUN_00597020(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 local_c;
  uint local_8;
  
  iVar8 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    do {
      puVar1 = *(ushort **)(iVar8 + 0x44 + *(int *)(param_1 + 0x44));
      iVar7 = 0;
      puVar5 = puVar1;
      for (uVar3 = (uint)*(ushort *)(iVar8 + *(int *)(param_1 + 0x44) + 0x48); uVar3 != 0;
          uVar3 = uVar3 - 1) {
        if (-1 < *(int *)(param_2 + (uint)*puVar5 * 4)) {
          iVar7 = iVar7 + 1;
        }
        puVar5 = puVar5 + 4;
      }
      puVar4 = (undefined2 *)FUN_00423d90(iVar7 * 8);
      uVar3 = 0;
      puVar5 = puVar1;
      puVar6 = puVar4;
      if (*(short *)(iVar8 + 0x48 + *(int *)(param_1 + 0x44)) != 0) {
        do {
          iVar2 = *(int *)(param_2 + (uint)*puVar5 * 4);
          if (-1 < iVar2) {
            *puVar6 = (short)iVar2;
            *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar5 + 2);
            puVar6 = puVar6 + 4;
          }
          uVar3 = uVar3 + 1;
          puVar5 = puVar5 + 4;
        } while (uVar3 < *(ushort *)(iVar8 + 0x48 + *(int *)(param_1 + 0x44)));
      }
      FUN_00423dd0(puVar1);
      local_c = (undefined2)iVar7;
      *(undefined2 **)(iVar8 + 0x44 + *(int *)(param_1 + 0x44)) = puVar4;
      *(undefined2 *)(iVar8 + 0x48 + *(int *)(param_1 + 0x44)) = local_c;
      local_8 = local_8 + 1;
      iVar8 = iVar8 + 0x4c;
    } while (local_8 < *(uint *)(param_1 + 0x40));
  }
  return;
}


