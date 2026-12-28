
/* ==== FUN_00590130 @ 00590130 ==== 
 * signature: undefined FUN_00590130(void)
 * body: 00590130-0059021a
 */

void __thiscall FUN_00590130(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar6 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0x44 + iVar6);
      uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x44) + iVar6 + 0x48);
      iVar7 = 0;
      local_c = 0;
      if (uVar2 != 0) {
        uVar4 = 0;
        do {
          if (-1 < *(int *)(param_2 + (uint)*(ushort *)(iVar1 + uVar4 * 8) * 4)) {
            iVar7 = iVar7 + 1;
          }
          uVar4 = uVar4 + 1;
          local_c = iVar7;
        } while (uVar4 < uVar2);
      }
      puVar3 = (undefined2 *)thunk_FUN_00479a60(local_c * 8);
      uVar2 = 0;
      puVar5 = puVar3;
      if (*(short *)(iVar6 + 0x48 + *(int *)(param_1 + 0x44)) != 0) {
        do {
          iVar7 = *(int *)(param_2 + (uint)*(ushort *)(iVar1 + uVar2 * 8) * 4);
          if (-1 < iVar7) {
            *puVar5 = (short)iVar7;
            *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar1 + 4 + uVar2 * 8);
            puVar5 = puVar5 + 4;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(ushort *)(iVar6 + 0x48 + *(int *)(param_1 + 0x44)));
      }
      thunk_FUN_00479b20(iVar1);
      *(undefined2 **)(iVar6 + 0x44 + *(int *)(param_1 + 0x44)) = puVar3;
      *(short *)(iVar6 + 0x48 + *(int *)(param_1 + 0x44)) = (short)local_c;
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0x4c;
    } while (local_8 < *(uint *)(param_1 + 0x40));
  }
  return;
}


