
/* ==== FUN_00486d70 @ 00486d70 ==== 
 * signature: undefined FUN_00486d70(void)
 * body: 00486d70-00486e79
 */

void __thiscall FUN_00486d70(int param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_8;
  int local_4;
  
  uVar1 = *(ushort *)(param_2 + 1);
  *(uint *)(param_1 + 0x14) = (uint)uVar1;
  uVar2 = *(ushort *)(param_3 + 1);
  local_4 = 0;
  *(uint *)(param_1 + 0x18) = (uint)uVar2;
  uVar3 = thunk_FUN_00479a60((uint)uVar1 * (uint)uVar2 * 4);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  local_8 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      uVar4 = *(uint *)(param_1 + 0x14);
      iVar7 = 0;
      uVar6 = 0;
      if (uVar4 != 0) {
        do {
          iVar8 = ((*(int *)(param_1 + 0x18) - local_8) + -1) * uVar4 + uVar6;
          iVar5 = thunk_FUN_00479a60(0x18);
          if (iVar5 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_00486520(iVar7,local_4,*(undefined4 *)(*param_2 + uVar6 * 4),
                                 *(undefined4 *)(*param_3 + local_8 * 4));
          }
          *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar8 * 4) = uVar3;
          iVar5 = *(int *)(*(int *)(param_1 + 0x10) + iVar8 * 4);
          FUN_00486e80(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(iVar5 + 4),
                       *(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
          uVar4 = *(uint *)(param_1 + 0x14);
          iVar7 = iVar7 + *(int *)(*param_2 + uVar6 * 4);
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
      local_4 = local_4 + *(int *)(*param_3 + local_8 * 4);
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x18));
  }
  return;
}


