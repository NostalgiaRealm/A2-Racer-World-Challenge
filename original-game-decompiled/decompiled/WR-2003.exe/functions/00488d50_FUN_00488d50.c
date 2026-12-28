
/* ==== FUN_00488d50 @ 00488d50 ==== 
 * signature: undefined FUN_00488d50(void)
 * body: 00488d50-00488e53
 */

void __thiscall FUN_00488d50(int param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_8;
  int local_4;
  
  local_4 = 0;
  *(uint *)(param_1 + 0x14) = (uint)*(ushort *)(param_2 + 1);
  uVar1 = *(ushort *)(param_3 + 1);
  *(uint *)(param_1 + 0x18) = (uint)uVar1;
  uVar2 = FUN_00423d90((uint)uVar1 * *(int *)(param_1 + 0x14) * 4);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  local_8 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      uVar3 = *(uint *)(param_1 + 0x14);
      iVar6 = 0;
      uVar5 = 0;
      if (uVar3 != 0) {
        do {
          iVar7 = ((*(int *)(param_1 + 0x18) - local_8) + -1) * uVar3 + uVar5;
          iVar4 = FUN_00423d90(0x18);
          if (iVar4 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_004884f0(iVar6,local_4,*(undefined4 *)(*param_2 + uVar5 * 4),
                                 *(undefined4 *)(*param_3 + local_8 * 4));
          }
          *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar7 * 4) = uVar2;
          iVar4 = *(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4);
          FUN_00488e60(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(iVar4 + 4),
                       *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
          uVar3 = *(uint *)(param_1 + 0x14);
          iVar6 = iVar6 + *(int *)(*param_2 + uVar5 * 4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
      }
      local_4 = local_4 + *(int *)(*param_3 + local_8 * 4);
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x18));
  }
  return;
}


