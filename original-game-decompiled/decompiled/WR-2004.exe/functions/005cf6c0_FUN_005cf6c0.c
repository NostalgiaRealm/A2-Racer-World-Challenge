
/* ==== FUN_005cf6c0 @ 005cf6c0 ==== 
 * signature: undefined FUN_005cf6c0(void)
 * body: 005cf6c0-005cf86e
 */

int __fastcall FUN_005cf6c0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  int iVar7;
  int iVar8;
  uint local_c;
  int local_8;
  
  iVar8 = 0;
  iVar7 = 0;
  local_8 = 0;
  local_c = 0;
  if ((*(int *)(param_1[0x1b] + 8) == 0) &&
     (uVar5 = (uint)*(ushort *)((int)param_1 + 0x2a), uVar5 != 0)) {
    piVar4 = (int *)param_1[0xb];
    iVar8 = 0;
    uVar6 = uVar5;
    do {
      iVar7 = iVar7 + (*(uint *)(*(int *)(*piVar4 + 0x1c) + 8) >> 8) * 0x10;
      iVar8 = iVar8 + *(short *)(*(int *)(*piVar4 + 0x1c) + 0xc);
      piVar4 = piVar4 + 1;
      uVar6 = uVar6 - 1;
      local_c = uVar5;
      local_8 = iVar7;
    } while (uVar6 != 0);
  }
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x22);
  if (uVar5 != 0) {
    piVar4 = (int *)param_1[9];
    local_c = local_c + uVar5;
    do {
      local_8 = local_8 + (*(uint *)(*(int *)(*piVar4 + 0x1c) + 8) >> 8) * 0x10;
      iVar8 = iVar8 + *(short *)(*(int *)(*piVar4 + 0x1c) + 0xc);
      piVar4 = piVar4 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  iVar7 = param_1[2];
  iVar1 = FUN_00423630(local_8 + 0x3f + iVar7 * 0x1c & 0xfffffff0,0x10);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  if ((local_c < 2) || (*(int *)(param_1[0x1b] + 8) != 0)) {
    param_1[0x1d] = 0;
    param_1[0x1f] = 0;
  }
  else {
    iVar1 = *(int *)(param_1[0x1b] + 0xc);
    if ((iVar1 == 1) || (iVar1 == 2)) {
      iVar1 = 2;
      for (iVar2 = iVar8; iVar2 != 0; iVar2 = iVar2 >> 1) {
        iVar1 = iVar1 << 1;
      }
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_004243b0(iVar1);
        *puVar3 = &PTR_FUN_00614408;
      }
      param_1[0x1f] = (int)puVar3;
      param_1[0x1d] = (local_c + 3 + iVar8) * 0x10 + *param_1;
    }
  }
  param_1[0x1e] = 0;
  param_1[0x1c] = *param_1 + 0x30;
  FUN_005cf9f0();
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))(1);
    param_1[0x1f] = 0;
    local_8 = (param_1[0x1e] + unaff_EBX + iVar8) * 0x10;
  }
  *(uint *)(*param_1 + 0x1c) =
       *(uint *)(*param_1 + 0x1c) & 0xff ^ (local_8 + 0x30 + iVar7 * 0x1c) * 0x100;
  *(int *)(*param_1 + 0x20) = local_8 + 0x30;
  *(undefined4 *)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*param_1 + 0x28) = 0;
  *(undefined4 *)(*param_1 + 0x2c) = 0;
  iVar7 = *param_1;
  param_1[0x20] = *(int *)(iVar7 + 0x20) + iVar7;
  return iVar7;
}


