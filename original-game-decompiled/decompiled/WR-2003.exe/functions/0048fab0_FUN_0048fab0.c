
/* ==== FUN_0048fab0 @ 0048fab0 ==== 
 * signature: undefined FUN_0048fab0(void)
 * body: 0048fab0-0048fbe9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0048fab0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 *puVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  ushort local_14;
  ushort local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined1 local_c [4];
  float local_8;
  float local_4;
  
  local_14 = 0;
  local_12 = 0;
  uStack_10 = 0;
  uStack_e = 0;
  iVar4 = FUN_00423d90(param_2 << 4);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  iVar9 = param_2;
  iVar10 = iVar4;
  if (0 < param_2) {
    do {
      if (local_14 <= local_12) {
        FUN_00429870();
      }
      *(int *)(CONCAT22(uStack_e,uStack_10) + (uint)local_12 * 4) = iVar10;
      local_12 = local_12 + 1;
      iVar9 = iVar9 + -1;
      iVar10 = iVar10 + 0x10;
    } while (iVar9 != 0);
    if (0 < param_2) {
      pfVar5 = (float *)(param_3 + 8);
      pfVar8 = (float *)(iVar4 + 8);
      do {
        pfVar1 = pfVar5 + -2;
        pfVar2 = pfVar5 + -1;
        local_4 = *pfVar5;
        pfVar5 = pfVar5 + 3;
        param_2 = param_2 + -1;
        local_8 = _DAT_00640a0c * *pfVar2;
        local_4 = _DAT_00640a0c * local_4;
        pfVar8[-2] = *pfVar1 * _DAT_00640a0c;
        pfVar8[-1] = local_8;
        *pfVar8 = local_4;
        pfVar8 = pfVar8 + 4;
      } while (param_2 != 0);
    }
  }
  uVar6 = FUN_005d9d70(&local_14);
  puVar7 = (undefined4 *)FUN_00423d90(8);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = &PTR_FUN_00617c8c;
    puVar7[1] = uVar6;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  FUN_00423dd0(iVar4);
  puVar3 = (undefined1 *)CONCAT22(uStack_e,uStack_10);
  if ((puVar3 != local_c) && (puVar3 != (undefined1 *)0x0)) {
    FUN_00423dd0(puVar3);
  }
  return puVar7;
}


